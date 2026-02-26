int __fastcall DES_set_key(unsigned __int8 *a1, int a2)
{
  if ( shadow_DES_check_key )
  {
    return DES_set_key_checked(a1, a2);
  }

  DES_set_key_unchecked(a1, a2);
  return 0;
}
