int __fastcall ADMISSIONS_free(int a1)
{
  return ASN1_item_free(a1, (int)&ADMISSIONS_it);
}
