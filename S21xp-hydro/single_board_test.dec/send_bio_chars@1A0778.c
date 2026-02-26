bool __fastcall send_bio_chars(int a1, int a2, int a3)
{
  return !a1 || a3 == BIO_write(a1, a2, a3);
}
