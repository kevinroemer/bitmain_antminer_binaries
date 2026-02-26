int __fastcall CMS_ContentInfo_free(int a1)
{
  return ASN1_item_free(a1, (int)CMS_ContentInfo_it);
}
