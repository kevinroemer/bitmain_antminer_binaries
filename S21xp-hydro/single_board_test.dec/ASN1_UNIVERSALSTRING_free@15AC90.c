void __fastcall ASN1_UNIVERSALSTRING_free(void *a1)
{
  ASN1_item_free(a1, (int)ASN1_UNIVERSALSTRING_it);
}
