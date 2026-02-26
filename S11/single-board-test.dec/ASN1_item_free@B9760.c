void __fastcall ASN1_item_free(void *a1, int a2)
{
  void *v2; // [sp+4h] [bp-8h] BYREF

  v2 = a1;
  asn1_item_combine_free(&v2, a2, 0);
}
