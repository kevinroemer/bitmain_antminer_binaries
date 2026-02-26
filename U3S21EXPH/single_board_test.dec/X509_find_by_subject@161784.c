int __fastcall X509_find_by_subject(_DWORD *a1, int a2)
{
  signed int i; // r6
  int v5; // r0
  int v6; // r7
  int v7; // r4
  size_t v8; // r2

  for ( i = 0; i < sk_num((int)a1); ++i )
  {
    v5 = sk_value(a1, i);
    v6 = v5;
    v7 = *(_DWORD *)(*(_DWORD *)v5 + 20);
    if ( (*(_DWORD *)(v7 + 12) && !*(_DWORD *)(v7 + 4) || i2d_X509_NAME(*(_DWORD *)(*(_DWORD *)v5 + 20), 0) >= 0)
      && (*(_DWORD *)(a2 + 12) && !*(_DWORD *)(a2 + 4) || i2d_X509_NAME(a2, 0) >= 0) )
    {
      v8 = *(_DWORD *)(v7 + 16);
      if ( v8 == *(_DWORD *)(a2 + 16) && !memcmp(*(const void **)(v7 + 12), *(const void **)(a2 + 12), v8) )
      {
        return v6;
      }
    }
  }

  return 0;
}
