int __fastcall asn1_bio_puts(_DWORD *a1, const char *a2)
{
  size_t v4; // r2

  v4 = sub_4B2A4(a2);
  if ( (a2 == nullptr) | (v4 >> 31) || !a1[9] )
  {
    return 0;
  }
  else
  {
    return asn1_bio_write_part_0(a1, (int)a2, v4);
  }
}
