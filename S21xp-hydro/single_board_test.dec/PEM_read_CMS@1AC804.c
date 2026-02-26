int __fastcall PEM_read_CMS(int a1, int a2, int a3, char *a4)
{
  return PEM_ASN1_read((int)d2i_CMS_ContentInfo, (int)"CMS", a1, a2, a3, a4);
}
