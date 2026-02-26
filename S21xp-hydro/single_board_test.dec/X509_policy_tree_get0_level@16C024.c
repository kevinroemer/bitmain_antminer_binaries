int __fastcall X509_policy_tree_get0_level(_DWORD *a1, unsigned int a2)
{
  if ( (a1 == nullptr) | (a2 >> 31) )
  {
    return 0;
  }

  if ( (signed int)a2 >= a1[1] )
  {
    return (a1 == nullptr) | (a2 >> 31);
  }

  return *a1 + 16 * a2;
}
