_DWORD *__fastcall PKCS8_set_broken(_DWORD *result, int a2)
{
  _DWORD *v2; // r3

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v2 = (_DWORD *)result[3];
      *result = 1;
      *v2 = 16;
    }
    else
    {
      ERR_put_error(6, 112, 117, (int)"evp_pkey.c", 164);
      return nullptr;
    }
  }
  else
  {
    *result = 0;
  }

  return result;
}
