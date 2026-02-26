char *__fastcall DSA_set_default_method(char *result)
{
  default_DSA_method[0] = result;
  return result;
}
