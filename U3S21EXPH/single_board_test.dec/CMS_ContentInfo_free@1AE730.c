void __fastcall CMS_ContentInfo_free(void *a1)
{
  ASN1_item_free(a1, (int)CMS_ContentInfo_it);
}
