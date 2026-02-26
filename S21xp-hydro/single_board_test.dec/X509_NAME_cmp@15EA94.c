int __fastcall X509_NAME_cmp(int a1, int a2)
{
  size_t v4; // r2
  int result; // r0

  if ( (!*(_DWORD *)(a1 + 12) || *(_DWORD *)(a1 + 4)) && i2d_X509_NAME(a1, 0) < 0 )
  {
    return -2;
  }

  if ( *(_DWORD *)(a2 + 12) && !*(_DWORD *)(a2 + 4) )
  {
    v4 = *(_DWORD *)(a1 + 16);
    result = v4 - *(_DWORD *)(a2 + 16);
    if ( result )
    {
      return result;
    }

    return j_memcmp(*(const void **)(a1 + 12), *(const void **)(a2 + 12), v4);
  }

  if ( i2d_X509_NAME(a2, 0) < 0 )
  {
    return -2;
  }

  v4 = *(_DWORD *)(a1 + 16);
  result = v4 - *(_DWORD *)(a2 + 16);
  if ( !result )
  {
    return j_memcmp(*(const void **)(a1 + 12), *(const void **)(a2 + 12), v4);
  }

  return result;
}
