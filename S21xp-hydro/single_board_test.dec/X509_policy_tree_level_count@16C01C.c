int __fastcall X509_policy_tree_level_count(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
