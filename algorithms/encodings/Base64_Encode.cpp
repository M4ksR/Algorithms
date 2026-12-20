#include <string>

char base64Char(unsigned char b) {
    static constexpr char alphabetBase64[] = 
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "abcdefghijklmnopqrstuvwxyz"
        "0123456789+/";

    return alphabetBase64[b & 0x3F];
}

std::string encodeBase64(const char* data, size_t size) {
    std::string outString;
    outString.reserve((size + 2) / 3 * 4);

    for (size_t inIndex = 0; inIndex < size; inIndex += 3) {
        unsigned char a1 = data[inIndex];
        unsigned char a2 = (inIndex + 1 < size) ? data[inIndex + 1] : 0;
        unsigned char a3 = (inIndex + 2 < size) ? data[inIndex + 2] : 0;

        unsigned char b1 = a1 >> 2;
        unsigned char b2 = ((a1 & 0x3) << 4) | (a2 >> 4);
        unsigned char b3 = ((a2 & 0xF) << 2) | (a3 >> 6);
        unsigned char b4 = a3 & 0x3F;

        outString.push_back(base64Char(b1));
        outString.push_back(base64Char(b2));
        outString.push_back((inIndex + 1 < size) ? base64Char(b3) : '=');
        outString.push_back((inIndex + 2 < size) ? base64Char(b4) : '=');
    }

    return outString;
}
