int __fastcall SXNET_get_id_asc(int a1, int a2)
{
  int v3; // r4
  int id_INTEGER; // r5

  v3 = s2i_ASN1_INTEGER(0, a2);
  if ( v3 )
  {
    id_INTEGER = SXNET_get_id_INTEGER(a1, v3);
    ASN1_INTEGER_free(v3);
    return id_INTEGER;
  }
  else
  {
    ERR_put_error(34, 128, 131, (int)"crypto/x509v3/v3_sxnet.c", 206);
    return 0;
  }
}
