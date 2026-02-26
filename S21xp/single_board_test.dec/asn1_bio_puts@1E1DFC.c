int __fastcall asn1_bio_puts(int a1, char *s)
{
  size_t v4; // r0

  v4 = strlen(s);
  return asn1_bio_write(a1, (int)s, v4);
}
