bool __fastcall send_fp_chars(FILE *s, void *ptr, size_t a3)
{
  return !s || a3 == fwrite(ptr, 1u, a3, s);
}
