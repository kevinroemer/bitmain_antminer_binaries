int __fastcall OPENSSL_hexchar2int(char a1)
{
  unsigned int v1; // r0

  v1 = (unsigned __int8)(a1 - 48);
  if ( v1 > 54 )
  {
    return -1;
  }
  else
  {
    return CSWTCH_21_0[v1];
  }
}
