int __fastcall print_fp(const char *a1, int a2, int a3)
{
  void *v5; // r0
  _DWORD v7[17]; // [sp+0h] [bp-44h] BYREF

  v5 = BIO_s_file();
  BIO_set(v7, (int)v5);
  BIO_ctrl((int)v7, 106, 0, a3);
  return BIO_printf((int)v7, (char *)"%s", a1);
}
