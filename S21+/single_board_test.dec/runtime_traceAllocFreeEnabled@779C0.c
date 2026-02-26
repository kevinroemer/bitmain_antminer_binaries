// runtime.traceAllocFreeEnabled
bool __gostk runtime_traceAllocFreeEnabled()
{
  return runtime_trace.enabledWithAllocFree;
}
