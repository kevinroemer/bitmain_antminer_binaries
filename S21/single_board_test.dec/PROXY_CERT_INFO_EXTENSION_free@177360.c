int __fastcall PROXY_CERT_INFO_EXTENSION_free(int a1)
{
  return ASN1_item_free(a1, (int)PROXY_CERT_INFO_EXTENSION_it);
}
