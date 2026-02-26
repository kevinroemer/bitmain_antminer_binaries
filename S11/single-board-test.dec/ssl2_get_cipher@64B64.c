char *__fastcall ssl2_get_cipher(unsigned int a1)
{
  if ( a1 > 6 )
  {
    return nullptr;
  }
  else
  {
    return (char *)&ssl2_ciphers + 48 * (6 - a1);
  }
}
