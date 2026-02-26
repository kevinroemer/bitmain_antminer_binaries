int __fastcall OSSL_STORE_do_all_loaders(int (__fastcall *a1)(_DWORD, int), int a2)
{
  OPENSSL_LH_doall_arg(loader_register, a1, a2);
  return 1;
}
