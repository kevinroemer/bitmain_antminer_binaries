int __fastcall asn1_bio_puts(_DWORD *a1, char *s)
{
  size_t v4; // r2

  v4 = strlen(s);
  if ( (s == nullptr) | (v4 >> 31) || !a1[9] )
  {
    return 0;
  }
  else
  {
    return asn1_bio_write_part_0(a1, (int)s, v4);
  }
}
