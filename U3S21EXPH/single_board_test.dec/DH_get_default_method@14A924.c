char **DH_get_default_method()
{
  char **result; // r0

  result = (char **)default_DH_method;
  if ( !default_DH_method )
  {
    result = DH_OpenSSL();
    default_DH_method = (int)result;
  }

  return result;
}
