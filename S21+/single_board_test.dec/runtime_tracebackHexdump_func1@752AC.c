// runtime.tracebackHexdump.func1
uint8 __gostk runtime_tracebackHexdump_func1(uintptr p)
{
  int v1; // r7
  int v2; // r0

  v2 = *(_DWORD *)(v1 + 4);
  if ( p == *(_DWORD *)(v2 + 24) )
  {
    return 62;
  }

  if ( p == *(_DWORD *)(v2 + 20) )
  {
    return 60;
  }

  if ( p == *(_DWORD *)(v1 + 8) )
  {
    return 33;
  }

  return 0;
}
