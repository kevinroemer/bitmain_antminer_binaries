int __fastcall X509_policy_tree_get0_policies(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 12);
  }

  return result;
}
