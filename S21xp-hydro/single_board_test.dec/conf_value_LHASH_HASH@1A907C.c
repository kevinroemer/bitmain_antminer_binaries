unsigned int __fastcall conf_value_LHASH_HASH(unsigned __int8 **a1)
{
  unsigned __int8 *v2; // r5

  v2 = lh_strhash(*a1);
  return (unsigned int)lh_strhash(a1[1]) ^ (4 * (_DWORD)v2);
}
