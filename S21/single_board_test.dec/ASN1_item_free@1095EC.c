int __fastcall ASN1_item_free(int a1, int a2)
{
  int v3; // [sp+4h] [bp-8h] BYREF

  v3 = a1;
  return asn1_item_embed_free((int)&v3, a2, 0);
}
