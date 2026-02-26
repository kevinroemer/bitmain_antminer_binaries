char *__fastcall ssl23_get_cipher(unsigned int a1)
{
  unsigned int v2; // r0

  v2 = ssl3_num_ciphers();
  if ( v2 > a1 )
  {
    return ssl3_get_cipher(a1);
  }
  else
  {
    return ssl2_get_cipher(a1 - v2);
  }
}
