int __fastcall BN_GENCB_get_arg(int a1)
{
  return *(_DWORD *)(a1 + 4);
}
