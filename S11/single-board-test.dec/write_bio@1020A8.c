int __fastcall write_bio(int a1, int a2, int a3)
{
  return BIO_write(a3, a1, a2);
}
