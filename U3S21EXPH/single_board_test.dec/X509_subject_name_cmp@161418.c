int __fastcall X509_subject_name_cmp(int a1, int a2)
{
  int v2; // r4
  int v3; // r5
  size_t v4; // r2
  int result; // r0

  v2 = *(_DWORD *)(*(_DWORD *)a1 + 20);
  v3 = *(_DWORD *)(*(_DWORD *)a2 + 20);
  if ( (!*(_DWORD *)(v2 + 12) || *(_DWORD *)(v2 + 4)) && i2d_X509_NAME(*(_DWORD *)(*(_DWORD *)a1 + 20), 0) < 0 )
  {
    return -2;
  }

  if ( *(_DWORD *)(v3 + 12) && !*(_DWORD *)(v3 + 4) )
  {
    v4 = *(_DWORD *)(v2 + 16);
    result = v4 - *(_DWORD *)(v3 + 16);
    if ( result )
    {
      return result;
    }

    return j_memcmp(*(const void **)(v2 + 12), *(const void **)(v3 + 12), v4);
  }

  if ( i2d_X509_NAME(v3, 0) < 0 )
  {
    return -2;
  }

  v4 = *(_DWORD *)(v2 + 16);
  result = v4 - *(_DWORD *)(v3 + 16);
  if ( !result )
  {
    return j_memcmp(*(const void **)(v2 + 12), *(const void **)(v3 + 12), v4);
  }

  return result;
}
