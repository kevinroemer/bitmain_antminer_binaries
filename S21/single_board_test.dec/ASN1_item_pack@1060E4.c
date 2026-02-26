int *__fastcall ASN1_item_pack(int a1, int a2, int **a3)
{
  int *v6; // r4
  int v7; // r0
  int *result; // r0

  if ( !a3 || (v6 = *a3) == nullptr )
  {
    v6 = (int *)ASN1_STRING_new();
    if ( !v6 )
    {
      ERR_put_error(13, 198, 65, "crypto/asn1/asn_pack.c", 22);
      return nullptr;
    }
  }

  CRYPTO_free(v6[2], "crypto/asn1/asn_pack.c", 29);
  v6[2] = 0;
  v7 = ASN1_item_i2d(a1, v6 + 2, a2);
  *v6 = v7;
  if ( v7 )
  {
    if ( v6[2] )
    {
      if ( !a3 || *a3 )
      {
        return v6;
      }

      *a3 = v6;
      return v6;
    }

    ERR_put_error(13, 198, 65, "crypto/asn1/asn_pack.c", 37);
  }
  else
  {
    ERR_put_error(13, 198, 112, "crypto/asn1/asn_pack.c", 33);
  }

  if ( !a3 || (result = nullptr, !*a3) )
  {
    ASN1_STRING_free((int)v6);
    return nullptr;
  }

  return result;
}
