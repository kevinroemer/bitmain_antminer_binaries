int __fastcall CMS_ContentInfo_print_ctx(_DWORD *a1, int a2, int a3, int *a4)
{
  return ASN1_item_print(a1, a2, a3, (int)CMS_ContentInfo_it, a4);
}
