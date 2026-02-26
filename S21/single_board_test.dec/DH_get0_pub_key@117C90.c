int __fastcall DH_get0_pub_key(int a1)
{
  return *(_DWORD *)(a1 + 20);
}
