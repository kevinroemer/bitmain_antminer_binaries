signed int __fastcall ERR_print_errors_fp(int a1)
{
  return ERR_print_errors_cb((int (__fastcall *)(char *, size_t, int))print_fp, a1);
}
