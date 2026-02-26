size_t __fastcall i2s_ASN1_IA5STRING(int a1, int a2)
{
  size_t v3; // r5
  _BYTE *v4; // r0

  if ( !a2 )
  {
    return 0;
  }

  v3 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
  {
    v4 = CRYPTO_malloc(*(_DWORD *)a2 + 1, (int)"v3_ia5.c", 87);
    v3 = (size_t)v4;
    if ( v4 )
    {
      sub_4B2D8(v4, *(const void **)(a2 + 8), *(_DWORD *)a2);
      *(_BYTE *)(v3 + *(_DWORD *)a2) = 0;
    }
    else
    {
      ERR_put_error(34, 149, 65, (int)"v3_ia5.c", 88);
    }
  }

  return v3;
}
