int __fastcall X509_policy_node_get0_parent(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
