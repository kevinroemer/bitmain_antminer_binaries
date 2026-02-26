int __fastcall eckey_param_print(_DWORD *a1, int a2, int a3)
{
  return do_EC_KEY_print(a1, *(_DWORD *)(a2 + 20), a3, 0);
}
