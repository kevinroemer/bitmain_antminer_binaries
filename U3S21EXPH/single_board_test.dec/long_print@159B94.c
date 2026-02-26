int __fastcall long_print(int a1, _DWORD *a2)
{
  return BIO_printf(a1, "%ld\n", *a2);
}
