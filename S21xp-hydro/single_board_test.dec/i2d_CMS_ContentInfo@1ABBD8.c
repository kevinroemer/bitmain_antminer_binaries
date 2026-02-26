int __fastcall i2d_CMS_ContentInfo(signed int *a1, void **a2)
{
  return ASN1_item_i2d(a1, a2, CMS_ContentInfo_it);
}
