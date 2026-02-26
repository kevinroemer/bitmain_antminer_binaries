int __fastcall ASN1_STRING_cmp(int a1, int a2)
{
  size_t v3; // r2
  int result; // r0

  v3 = *(_DWORD *)a1;
  result = *(_DWORD *)a1 - *(_DWORD *)a2;
  if ( !result )
  {
    result = memcmp(*(const void **)(a1 + 8), *(const void **)(a2 + 8), v3);
    if ( !result )
    {
      return *(_DWORD *)(a1 + 4) - *(_DWORD *)(a2 + 4);
    }
  }

  return result;
}
