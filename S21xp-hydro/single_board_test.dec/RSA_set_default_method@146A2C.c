int __fastcall RSA_set_default_method(int result)
{
  default_RSA_meth = result;
  return result;
}
