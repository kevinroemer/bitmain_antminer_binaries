int __fastcall uint32_new(int *a1)
{
  int v2; // r0

  v2 = CRYPTO_zalloc(4, "crypto/asn1/x_int64.c", 126);
  *a1 = v2;
  if ( v2 )
  {
    return 1;
  }

  ERR_put_error(13, 139, 65, "crypto/asn1/x_int64.c", 127);
  return 0;
}
