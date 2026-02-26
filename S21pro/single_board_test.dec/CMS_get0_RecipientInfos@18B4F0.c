int __fastcall CMS_get0_RecipientInfos(int *a1)
{
  int result; // r0

  result = cms_get0_enveloped(a1);
  if ( result )
  {
    return *(_DWORD *)(result + 8);
  }

  return result;
}
