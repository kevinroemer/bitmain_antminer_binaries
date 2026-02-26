int __fastcall X509_find_by_issuer_and_serial(_DWORD *a1, int a2, int a3)
{
  signed int i; // r4
  int v5; // r0
  int v6; // r5
  int v7; // r7
  int v8; // r5
  size_t v9; // r2

  if ( a1 )
  {
    for ( i = 0; i < sk_num((int)a1); ++i )
    {
      v5 = sk_value(a1, i);
      v6 = *(_DWORD *)v5;
      v7 = v5;
      if ( !ASN1_STRING_cmp(*(_DWORD *)(*(_DWORD *)v5 + 4), a3) )
      {
        if ( (v8 = *(_DWORD *)(v6 + 12), *(_DWORD *)(v8 + 12)) && !*(_DWORD *)(v8 + 4) || i2d_X509_NAME(v8, 0) >= 0 )
        {
          if ( *(_DWORD *)(a2 + 12) && !*(_DWORD *)(a2 + 4) || i2d_X509_NAME(a2, 0) >= 0 )
          {
            v9 = *(_DWORD *)(v8 + 16);
            if ( v9 == *(_DWORD *)(a2 + 16) && !memcmp(*(const void **)(v8 + 12), *(const void **)(a2 + 12), v9) )
            {
              return v7;
            }
          }
        }
      }
    }
  }

  return 0;
}
