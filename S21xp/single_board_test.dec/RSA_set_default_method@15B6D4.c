char *__fastcall RSA_set_default_method(char *result)
{
  default_RSA_meth[0] = result;
  return result;
}
