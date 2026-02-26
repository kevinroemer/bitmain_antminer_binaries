int __fastcall BIO_dump_fp(FILE *a1, unsigned __int8 *a2, int a3)
{
  return BIO_dump_indent_cb_constprop_2(a1, a2, a3, 0);
}
