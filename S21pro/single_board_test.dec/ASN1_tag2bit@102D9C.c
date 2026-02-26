int __fastcall ASN1_tag2bit(unsigned int a1)
{
  if ( a1 > 30 )
  {
    return 0;
  }
  else
  {
    return tag2bit[a1];
  }
}
