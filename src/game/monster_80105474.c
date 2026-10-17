typedef struct {
    unsigned char pad[16];
} SearchEntry16;

typedef unsigned char (*Comparator)(SearchEntry16*, unsigned short);

SearchEntry16* fn_80105474(SearchEntry16* arg0, SearchEntry16* arg1, const unsigned int* arg2, Comparator arg3) {
    int count = arg1 - arg0;
    while (count > 0) {
        SearchEntry16* midp;
        int mid = count / 2;
        midp = arg0 + mid;
        if (arg3(midp, *arg2)) {
            arg0 = midp + 1;
            count -= mid + 1;
        } else {
            count = mid;
        }
    }
    return arg0;
}
