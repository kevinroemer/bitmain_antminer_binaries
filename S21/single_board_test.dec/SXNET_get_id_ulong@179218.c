int __fastcall SXNET_get_id_ulong(int a1, int a2)
{
  int v4; // r0
  int v5; // r5
  int id_INTEGER; // r4

  v4 = ASN1_INTEGER_new();
  v5 = v4;
  if ( v4 && ASN1_INTEGER_set(v4, a2) )
  {
    id_INTEGER = SXNET_get_id_INTEGER(a1, v5);
    ASN1_INTEGER_free(v5);
    return id_INTEGER;
  }
  else
  {
    ERR_put_error(34, 129, 65, (int)"crypto/x509v3/v3_sxnet.c", 221);
    ASN1_INTEGER_free(v5);
    return 0;
  }
}
