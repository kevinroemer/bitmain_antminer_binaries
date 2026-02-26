int __fastcall BIO_new_CMS(int a1, int a2)
{
  return BIO_new_NDEF(a1, a2, CMS_ContentInfo_it);
}
