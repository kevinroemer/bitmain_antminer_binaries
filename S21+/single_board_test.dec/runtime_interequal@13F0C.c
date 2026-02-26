// runtime.interequal
bool __gostk runtime_interequal(void *p, void *q)
{
  int v2; // r10
  int v3; // r1
  int v4; // r3

  v3 = *(_DWORD *)(v2 + 8);
  if ( *(_DWORD *)q != *(_DWORD *)p )
  {
    return 0;
  }

  v4 = *(_DWORD *)q;
  return runtime_ifaceeq(*(internal_abi_ITab **)p, *((void **)p + 1), *((void **)q + 1));
}
