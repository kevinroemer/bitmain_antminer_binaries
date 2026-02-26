int __fastcall BIO_ADDR_rawport(unsigned __int16 *a1)
{
  int v1; // r3

  v1 = *a1;
  if ( v1 == 2 || v1 == 10 )
  {
    return a1[1];
  }
  else
  {
    return 0;
  }
}
