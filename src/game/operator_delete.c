extern void HeapFree(void*);

void OperatorDelete(void* arg0) {
    HeapFree(arg0);
}
