const char *__fastcall ASN1_tag2str(unsigned int a1)
{
  if ( (a1 & 0xFFFFFFF7) == 258 )
  {
    a1 &= ~0x100u;
  }

  if ( a1 > 30 )
  {
    return "(unknown)";
  }
  else
  {
    return tag2str_10906[a1];
  }
}
