int __fastcall set_work_ntime(int result, unsigned int a2)
{
  void *v2; // r3
  int v3; // r5
  int v4; // r4

  v2 = *(void **)(result + 308);
  *(_DWORD *)(result + 68) = bswap32(a2);
  if ( v2 )
  {
    v3 = result + 68;
    v4 = result;
    free(v2);
    result = bin2hex(v3, 4);
    *(_DWORD *)(v4 + 308) = result;
  }

  return result;
}
