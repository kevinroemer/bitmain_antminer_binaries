int __fastcall X509_issuer_and_serial_cmp(int *a1, int *a2)
{
  int v2; // r5
  int v3; // r4
  int result; // r0
  int v5; // r5
  int v6; // r4
  size_t v7; // r2

  v2 = *a1;
  v3 = *a2;
  result = ASN1_STRING_cmp(*(_DWORD *)(*a1 + 4), *(_DWORD *)(*a2 + 4));
  if ( !result )
  {
    v5 = *(_DWORD *)(v2 + 12);
    v6 = *(_DWORD *)(v3 + 12);
    if ( (!*(_DWORD *)(v5 + 12) || *(_DWORD *)(v5 + 4)) && i2d_X509_NAME(v5, 0) < 0 )
    {
      return -2;
    }

    if ( *(_DWORD *)(v6 + 12) && !*(_DWORD *)(v6 + 4) )
    {
      v7 = *(_DWORD *)(v5 + 16);
      result = v7 - *(_DWORD *)(v6 + 16);
      if ( result )
      {
        return result;
      }

      return j_memcmp(*(const void **)(v5 + 12), *(const void **)(v6 + 12), v7);
    }

    if ( i2d_X509_NAME(v6, 0) < 0 )
    {
      return -2;
    }

    v7 = *(_DWORD *)(v5 + 16);
    result = v7 - *(_DWORD *)(v6 + 16);
    if ( !result )
    {
      return j_memcmp(*(const void **)(v5 + 12), *(const void **)(v6 + 12), v7);
    }
  }

  return result;
}
