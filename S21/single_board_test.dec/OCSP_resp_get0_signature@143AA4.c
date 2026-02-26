int __fastcall OCSP_resp_get0_signature(int a1)
{
  return *(_DWORD *)(a1 + 32);
}
