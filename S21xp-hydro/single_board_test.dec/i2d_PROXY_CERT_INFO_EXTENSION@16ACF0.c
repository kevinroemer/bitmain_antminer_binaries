int __fastcall i2d_PROXY_CERT_INFO_EXTENSION(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, PROXY_CERT_INFO_EXTENSION_it);
}
