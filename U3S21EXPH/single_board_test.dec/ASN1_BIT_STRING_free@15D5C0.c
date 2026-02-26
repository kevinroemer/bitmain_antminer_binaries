void __fastcall ASN1_BIT_STRING_free(void *a1)
{
  ASN1_item_free(a1, (int)ASN1_BIT_STRING_it);
}
