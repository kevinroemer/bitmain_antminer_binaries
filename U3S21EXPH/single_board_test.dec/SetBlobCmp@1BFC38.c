int __fastcall SetBlobCmp(int a1, int a2)
{
  signed int v2; // r4
  signed int v3; // r5
  const void *v4; // r1
  const void *v5; // r0
  size_t v6; // r2
  int result; // r0

  v2 = *(_DWORD *)(a2 + 4);
  v3 = *(_DWORD *)(a1 + 4);
  v4 = *(const void **)a2;
  v5 = *(const void **)a1;
  if ( v3 >= v2 )
  {
    v6 = v2;
  }
  else
  {
    v6 = v3;
  }

  result = memcmp(v5, v4, v6);
  if ( !result )
  {
    return v3 - v2;
  }

  return result;
}
