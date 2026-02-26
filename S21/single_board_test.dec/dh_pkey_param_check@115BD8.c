int __fastcall dh_pkey_param_check(int a1)
{
  return DH_check_ex(*(_DWORD *)(a1 + 24));
}
