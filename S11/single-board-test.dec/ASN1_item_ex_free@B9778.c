void __fastcall ASN1_item_ex_free(void **a1, int a2)
{
  asn1_item_combine_free(a1, a2, 0);
}
