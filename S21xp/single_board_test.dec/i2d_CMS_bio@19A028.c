int __fastcall i2d_CMS_bio(int a1, size_t *a2)
{
  return ASN1_item_i2d_bio(CMS_ContentInfo_it, a1, a2);
}
