size_t __fastcall i2s_ASN1_IA5STRING(int a1, int a2)
{
  size_t result; // r0
  _BYTE *v4; // r0
  _BYTE *v5; // r5

  if ( !a2 )
  {
    return 0;
  }

  result = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
  {
    v4 = CRYPTO_malloc((void *)(result + 1));
    v5 = v4;
    if ( v4 )
    {
      memcpy(v4, *(const void **)(a2 + 8), *(_DWORD *)a2);
      v5[*(_DWORD *)a2] = 0;
      return (size_t)v5;
    }
    else
    {
      ERR_put_error(34, 149, 65, (int)"crypto/x509v3/v3_ia5.c", 35);
      return 0;
    }
  }

  return result;
}
