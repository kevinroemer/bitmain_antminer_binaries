int CMS_ContentInfo_new()
{
  return ASN1_item_new(CMS_ContentInfo_it);
}
