char *__fastcall ssl3_get_cipher(unsigned int a1)
{
  if ( a1 > 163 )
  {
    return nullptr;
  }
  else
  {
    return (char *)&ssl3_ciphers + 64 * (163 - a1);
  }
}
