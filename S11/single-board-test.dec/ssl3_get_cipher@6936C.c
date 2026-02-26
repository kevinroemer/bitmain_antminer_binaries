char *__fastcall ssl3_get_cipher(unsigned int a1)
{
  if ( a1 > 139 )
  {
    return nullptr;
  }
  else
  {
    return (char *)&ssl3_ciphers + 48 * (139 - a1);
  }
}
