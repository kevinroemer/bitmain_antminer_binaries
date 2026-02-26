void **__fastcall ASN1_item_pack(signed int *a1, unsigned __int8 *a2, void ***a3)
{
  void **v5; // r4
  void *v6; // r0
  int v7; // r0
  void **v9; // r0

  if ( !a3 )
  {
    v5 = (void **)ASN1_STRING_new();
    if ( v5 )
    {
      goto LABEL_x73A;
    }

    goto LABEL_x7A4;
  }

  v5 = *a3;
  if ( !*a3 )
  {
    v9 = (void **)ASN1_STRING_new();
    v5 = v9;
    if ( v9 )
    {
      *a3 = v9;
      goto LABEL_x73A;
    }

LABEL_x7A4:
    ERR_put_error(13, 198, 65, (int)"asn_pack.c", 172);
    return nullptr;
  }

LABEL_x73A:
  v6 = v5[2];
  if ( v6 )
  {
    CRYPTO_free(v6);
    v5[2] = nullptr;
  }

  v7 = ASN1_item_i2d(a1, v5 + 2, a2);
  *v5 = (void *)v7;
  if ( v7 )
  {
    if ( !v5[2] )
    {
      v5 = nullptr;
      ERR_put_error(13, 198, 65, (int)"asn_pack.c", 190);
    }
  }
  else
  {
    v5 = nullptr;
    ERR_put_error(13, 198, 112, (int)"asn_pack.c", 186);
  }

  return v5;
}
