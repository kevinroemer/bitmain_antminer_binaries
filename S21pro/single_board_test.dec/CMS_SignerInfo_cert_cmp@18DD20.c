size_t __fastcall CMS_SignerInfo_cert_cmp(int a1, int a2)
{
  return cms_SignerIdentifier_cert_cmp(*(_DWORD *)(a1 + 4), a2);
}
