int __fastcall ASN1_item_new(int a1)
{
  int v2; // [sp+4h] [bp-4h] BYREF

  v2 = 0;
  if ( asn1_item_ex_combine_new(&v2, a1, 0) <= 0 )
  {
    return 0;
  }
  else
  {
    return v2;
  }
}
