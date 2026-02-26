signed int *__fastcall ASN1_STRING_dup(int a1)
{
  signed int *v2; // r0
  signed int *v3; // r4
  signed int v4; // r2
  void *v6; // r0
  signed int *v7; // r0

  if ( !a1 )
  {
    return nullptr;
  }

  v2 = (signed int *)CRYPTO_malloc(16, (int)"asn1_lib.c", 412);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 4;
    v4 = *(_DWORD *)(a1 + 4);
    *v2 = 0;
    v2[2] = 0;
    v2[1] = v4;
    v2[3] = 0;
    if ( ASN1_STRING_set(v2, *(const char **)(a1 + 8), *(_DWORD *)a1) )
    {
      v3[3] = *(_DWORD *)(a1 + 12);
    }
    else
    {
      v6 = (void *)v3[2];
      if ( v6 )
      {
        if ( (v3[3] & 0x10) == 0 )
        {
          CRYPTO_free(v6);
        }
      }

      v7 = v3;
      v3 = nullptr;
      CRYPTO_free(v7);
    }
  }
  else
  {
    ERR_put_error(13, 130, 65, (int)"asn1_lib.c", 414);
  }

  return v3;
}
