_BYTE *__fastcall get_gost_engine_param(int a1)
{
  _BYTE *result; // r0
  char *v2; // r0

  if ( a1 )
  {
    return nullptr;
  }

  result = (_BYTE *)gost_params;
  if ( !gost_params )
  {
    v2 = getenv("CRYPT_PARAMS");
    if ( v2 )
    {
      result = BUF_strdup(v2);
      gost_params = (int)result;
      return result;
    }

    return nullptr;
  }

  return result;
}
