signed int __fastcall ERR_print_errors(int a1)
{
  return ERR_print_errors_cb((int (__fastcall *)(char *, size_t, int))print_bio, a1);
}
