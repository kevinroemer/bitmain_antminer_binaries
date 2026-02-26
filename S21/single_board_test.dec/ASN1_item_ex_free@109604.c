int __fastcall ASN1_item_ex_free(int a1, int a2)
{
  return asn1_item_embed_free(a1, a2, 0);
}
