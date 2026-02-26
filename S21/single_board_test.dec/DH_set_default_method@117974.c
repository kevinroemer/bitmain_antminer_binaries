char *__fastcall DH_set_default_method(char *result)
{
  default_DH_method[0] = result;
  return result;
}
