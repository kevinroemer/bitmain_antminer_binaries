int __fastcall ECDSA_set_default_method(int result)
{
  default_ECDSA_method = result;
  return result;
}
