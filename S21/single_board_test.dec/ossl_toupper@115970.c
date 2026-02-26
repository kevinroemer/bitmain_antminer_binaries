int __fastcall ossl_toupper(unsigned int a1)
{
  if ( ossl_ctype_check(a1, 1) )
  {
    return a1 ^ 0x20;
  }
  else
  {
    return a1;
  }
}
