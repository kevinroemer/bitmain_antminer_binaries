int __fastcall ECDH_set_default_method(int result)
{
  default_ECDH_method = result;
  return result;
}
