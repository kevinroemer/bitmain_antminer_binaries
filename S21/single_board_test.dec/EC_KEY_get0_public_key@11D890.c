int __fastcall EC_KEY_get0_public_key(int a1)
{
  return *(_DWORD *)(a1 + 16);
}
