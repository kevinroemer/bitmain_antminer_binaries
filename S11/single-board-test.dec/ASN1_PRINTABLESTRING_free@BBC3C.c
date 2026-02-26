void __fastcall ASN1_PRINTABLESTRING_free(void *a1)
{
  ASN1_item_free(a1, (int)ASN1_PRINTABLESTRING_it);
}
