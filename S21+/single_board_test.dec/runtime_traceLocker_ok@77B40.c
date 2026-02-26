// runtime.traceLocker.ok
bool __gostk runtime_traceLocker_ok(runtime_traceLocker tl)
{
  return tl.gen != 0;
}
