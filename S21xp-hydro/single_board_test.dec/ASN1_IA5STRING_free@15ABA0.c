void __fastcall ASN1_IA5STRING_free(void *a1)
{
  ASN1_item_free(a1, (int)ASN1_IA5STRING_it);
}
