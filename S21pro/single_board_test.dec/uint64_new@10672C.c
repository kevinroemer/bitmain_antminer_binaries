int __fastcall uint64_new(int *a1)
{
  int v2; // r0

  v2 = CRYPTO_zalloc(8, "crypto/asn1/x_int64.c", 31);
  *a1 = v2;
  if ( v2 )
  {
    return 1;
  }

  ERR_put_error(13, 141, 65, "crypto/asn1/x_int64.c", 32);
  return 0;
}
