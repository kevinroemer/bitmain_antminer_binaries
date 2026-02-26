_DWORD *__fastcall BN_clear(_DWORD *result)
{
  _DWORD *v1; // r4

  if ( result )
  {
    v1 = result;
    result = (_DWORD *)*result;
    if ( result )
    {
      result = (_DWORD *)OPENSSL_cleanse((int)result, 4 * v1[2]);
    }

    v1[3] = 0;
    v1[1] = 0;
  }

  return result;
}
