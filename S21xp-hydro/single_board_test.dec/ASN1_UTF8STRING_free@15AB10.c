void __fastcall ASN1_UTF8STRING_free(void *a1)
{
  ASN1_item_free(a1, (int)ASN1_UTF8STRING_it);
}
