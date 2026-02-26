int __fastcall ossl_tolower(unsigned int a1)
{
  if ( ossl_ctype_check(a1, 2) )
  {
    return a1 ^ 0x20;
  }
  else
  {
    return a1;
  }
}
