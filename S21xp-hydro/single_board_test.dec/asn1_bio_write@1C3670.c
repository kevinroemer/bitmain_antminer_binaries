int __fastcall asn1_bio_write(_DWORD *a1, int a2, unsigned int a3)
{
  if ( (a2 == 0) | (a3 >> 31) || !a1[9] )
  {
    return 0;
  }
  else
  {
    return asn1_bio_write_part_0(a1, a2, a3);
  }
}
