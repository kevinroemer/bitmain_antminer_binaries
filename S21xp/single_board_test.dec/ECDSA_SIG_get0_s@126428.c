int __fastcall ECDSA_SIG_get0_s(int a1)
{
  return *(_DWORD *)(a1 + 4);
}
