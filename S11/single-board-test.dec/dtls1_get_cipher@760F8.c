char *__fastcall dtls1_get_cipher(unsigned int a1)
{
  char *result; // r0

  result = ssl3_get_cipher(a1);
  if ( result )
  {
    if ( *((_DWORD *)result + 5) == 4 )
    {
      return nullptr;
    }
  }

  return result;
}
