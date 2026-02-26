int __fastcall SMIME_read_CMS(int a1, int a2)
{
  return SMIME_read_ASN1(a1, a2, CMS_ContentInfo_it);
}
