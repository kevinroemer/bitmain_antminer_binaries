// attributes: thunk
int __fastcall ocsp_nonce_free(int result)
{
  return ASN1_OCTET_STRING_free(result);
}
