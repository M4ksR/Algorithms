#include <stdexcept>
#include <string>

unsigned char base64Code(unsigned char b) {
    if ('A' <= b && b <= 'Z') return b - 'A';
    if ('a' <= b && b <= 'z') return b - 'a' + 26;
    if ('0' <= b && b <= '9') return b - '0' + 52;
    if (b == '+') return 62;
    if (b == '/') return 63;
    if (b == '=') return 64;
    return 65;
}

std::string decodeBase64(const char* data, size_t size) {
    std::string outString;
    outString.reserve((size + 3) / 4 * 3);

    if ((size & 0x3) != 0) {
        throw std::invalid_argument("invalid base64 lenght");
    }

    for (size_t inIndex = 0; inIndex < size; inIndex += 4) {
        unsigned char b1 = base64Code(data[inIndex]);
        unsigned char b2 = base64Code(data[inIndex + 1]);
        unsigned char b3 = base64Code(data[inIndex + 2]);
        unsigned char b4 = base64Code(data[inIndex + 3]);
        
        unsigned char a1 = (b1 << 2) | (b2 >> 4);
        unsigned char a2 = ((b2 & 0xF) << 4) | (b3 >> 2);
        unsigned char a3 = ((b3 & 0x3) << 6) | b4;

        outString.push_back(a1);
        if (b3 != 64) outString.push_back(a2);
        if (b4 != 64) outString.push_back(a3);
    }

    return outString;
}
