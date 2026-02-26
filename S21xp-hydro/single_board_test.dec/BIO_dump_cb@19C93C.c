// attributes: thunk
int __fastcall BIO_dump_cb(int (__fastcall *a1)(char *, size_t, int), int a2, unsigned __int8 *a3, int a4)
{
  return BIO_dump_indent_cb_constprop_4(a1, a2, a3, a4);
}
