int __fastcall def_dump(int a1, int a2)
{
  OPENSSL_LH_doall_arg(*(_DWORD *)(a1 + 8), (int (__fastcall *)(_DWORD, int))dump_value_doall_arg, a2);
  return 1;
}
