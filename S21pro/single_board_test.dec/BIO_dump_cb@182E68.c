int __fastcall BIO_dump_cb(int (__fastcall *a1)(_BYTE *, int, int), int a2, int a3, int a4)
{
  return BIO_dump_indent_cb(a1, a2, a3, a4, 0);
}
