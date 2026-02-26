int __fastcall X509_cmp(int *a1, int *a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r1
  size_t v7; // r2

  X509_check_purpose(a1, -1, 0);
  X509_check_purpose(a2, -1, 0);
  result = memcmp(a1 + 20, a2 + 20, 20u);
  if ( !result )
  {
    v5 = *a1;
    if ( !*(_DWORD *)(*a1 + 48) )
    {
      v6 = *a2;
      if ( !*(_DWORD *)(*a2 + 48) )
      {
        v7 = *(_DWORD *)(v5 + 44);
        result = v7 - *(_DWORD *)(v6 + 44);
        if ( !result )
        {
          return j_memcmp(*(const void **)(v5 + 40), *(const void **)(v6 + 40), v7);
        }
      }
    }
  }

  return result;
}
