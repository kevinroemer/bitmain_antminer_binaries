int __fastcall DSA_set_default_method(int result)
{
  default_DSA_method = result;
  return result;
}
