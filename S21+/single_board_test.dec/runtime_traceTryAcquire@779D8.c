// runtime.traceTryAcquire
runtime_traceLocker __gostk runtime_traceTryAcquire()
{
  if ( runtime_trace.enabled )
  {
    return runtime_traceTryAcquireEnabled();
  }
  else
  {
    return 0;
  }
}
