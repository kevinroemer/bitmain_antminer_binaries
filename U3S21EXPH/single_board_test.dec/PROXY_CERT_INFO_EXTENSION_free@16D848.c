void __fastcall PROXY_CERT_INFO_EXTENSION_free(void *a1)
{
  ASN1_item_free(a1, (int)PROXY_CERT_INFO_EXTENSION_it);
}
