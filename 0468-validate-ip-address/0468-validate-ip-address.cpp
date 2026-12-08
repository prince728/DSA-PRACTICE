class Solution {
public:
    bool isHex(char c) {
        return isdigit(c) || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
    }

    bool checkIPV4(string ip) {
        int n = ip.size();
        int count = 0;
        int i = 0;

        while (i < n) {
            int start = i;
            int num = 0;
            while (i < n && ip[i] != '.') {
                if (!isdigit(ip[i]))
                    return 0;
                num = num * 10 + (ip[i] - '0');
                if (num > 255)
                    return 0;
                i++;
            }
            int len = i - start;
            if (len == 0 || len > 3)
                return 0;
            if (len > 1 && ip[start] == '0')
                return false;

            if (i < n && ip[i] == '.') {
                count++;
                if (count > 3)
                    return 0;
                i++;
                if (i == n)
                    return 0;
            }
        }

        return count==3;
    }

    bool checkIPV6(string ip) {
        int n = ip.size(), i = 0;
        int colons = 0;

        while (i < n) {
            int start = i;
            while (i < n && ip[i] != ':') {
                if (!isHex(ip[i]))
                    return 0;
                i++;
            }
            int len = (i - start);
            if (len > 4 || len == 0)
                return 0;
            if (i < n && ip[i] == ':') {
                colons++;
                if (colons > 7)
                    return 0;
                i++;
                if (i == n)
                    return 0;
            }
        }
        return colons==7;
    }

    string validIPAddress(string queryIP) {
        int index = 0;
        while (index < queryIP.size() && queryIP[index] != '.' &&
               queryIP[index] != ':')
            index++;

        if (queryIP[index] == '.' && checkIPV4(queryIP))
            return "IPv4";
        if (queryIP[index] == ':' && checkIPV6(queryIP))
            return "IPv6";

        return "Neither";
    }
};