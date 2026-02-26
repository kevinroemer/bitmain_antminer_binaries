int __fastcall DH_set_default_method(int result)
{
  default_DH_method = result;
  return result;
}
