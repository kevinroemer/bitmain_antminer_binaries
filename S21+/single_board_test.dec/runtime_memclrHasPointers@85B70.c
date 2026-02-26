// runtime.memclrHasPointers
void __gostk runtime_memclrHasPointers(void *ptr, uintptr n)
{
  runtime_bulkBarrierPreWrite((uintptr)ptr, 0, n, nullptr);
  runtime_memclrNoHeapPointers();
}
