int CMS_ContentInfo_new()
{
  return ASN1_item_new((int)CMS_ContentInfo_it);
}
