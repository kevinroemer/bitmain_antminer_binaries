void __fastcall ASN1_INTEGER_free(void *a1)
{
  ASN1_item_free(a1, (int)ASN1_INTEGER_it);
}
