// runtime.(*traceStringTable).put.func1
void __gostk runtime__ptr_traceStringTable_put_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime__ptr_traceStringTable_writeString(
    *(runtime_traceStringTable **)(v0 + 4),
    *(_DWORD *)(v0 + 8),
    *(_QWORD *)(v0 + 12),
    *(string *)*(_DWORD *)(v0 + 20));
}
