int __fastcall BIO_dump_fp(int a1, int a2, int a3)
{
  return BIO_dump_cb((int (__fastcall *)(_BYTE *, int, int))write_fp, a1, a2, a3);
}
