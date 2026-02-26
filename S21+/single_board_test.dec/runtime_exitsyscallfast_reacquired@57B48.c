// runtime.exitsyscallfast_reacquired
void __gostk runtime_exitsyscallfast_reacquired(runtime_traceLocker trace)
{
  int v1; // r10

  if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) + 16) != *(_DWORD *)(*(_DWORD *)(v1 + 24) + 436) )
  {
    if ( trace.gen )
    {
      runtime_systemstack();
    }

    ++*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v1 + 24) + 116) + 16);
  }
}
