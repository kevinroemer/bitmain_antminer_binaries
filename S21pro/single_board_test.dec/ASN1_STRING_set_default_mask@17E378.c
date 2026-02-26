int __fastcall ASN1_STRING_set_default_mask(int result)
{
  global_mask = result;
  return result;
}
