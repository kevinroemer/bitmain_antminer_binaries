int *__fastcall i2v_ASN1_BIT_STRING(int a1, int *a2, int *a3)
{
  int v3; // r4
  int v5; // r4
  int v6; // r1
  const char *v7; // r0
  int *v9; // [sp+4h] [bp-8h] BYREF

  v3 = *(_DWORD *)(a1 + 52);
  v9 = a3;
  if ( *(_DWORD *)(v3 + 4) )
  {
    v5 = v3 + 12;
    do
    {
      while ( 1 )
      {
        v6 = *(_DWORD *)(v5 - 12);
        __pld((void *)(v5 + 76));
        if ( ASN1_BIT_STRING_get_bit(a2, v6) )
        {
          break;
        }

        v5 += 12;
        if ( !*(_DWORD *)(v5 - 8) )
        {
          return v9;
        }
      }

      v7 = *(const char **)(v5 - 8);
      v5 += 12;
      X509V3_add_value(v7, nullptr, &v9);
    }
    while ( *(_DWORD *)(v5 - 8) );
  }

  return v9;
}
