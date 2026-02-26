int __fastcall CMS_SignerInfo_get0_signer_id(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  return cms_SignerIdentifier_get0_signer_id(*(int **)(a1 + 4), a2, a3, a4);
}
