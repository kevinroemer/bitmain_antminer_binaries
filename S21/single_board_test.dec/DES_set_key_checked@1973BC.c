int __fastcall DES_set_key_checked(unsigned __int8 *a1, int a2)
{
  _BOOL4 is_weak_key; // r4

  if ( !DES_check_key_parity(a1) )
  {
    return -1;
  }

  is_weak_key = DES_is_weak_key(a1);
  if ( is_weak_key )
  {
    return -2;
  }

  DES_set_key_unchecked(a1, a2);
  return is_weak_key;
}
