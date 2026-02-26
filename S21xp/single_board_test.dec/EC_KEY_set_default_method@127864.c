char **__fastcall EC_KEY_set_default_method(char **result)
{
  if ( !result )
  {
    result = &openssl_ec_key_method;
  }

  default_ec_key_meth = result;
  return result;
}
