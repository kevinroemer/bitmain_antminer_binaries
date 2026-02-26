int __fastcall ssl23_get_cipher_by_char(unsigned __int8 *a1)
{
  int result; // r0

  result = ssl3_get_cipher_by_char(a1);
  if ( !result )
  {
    return ssl2_get_cipher_by_char(a1);
  }

  return result;
}
