int __fastcall X509_policy_node_get0_policy(int result)
{
  if ( result )
  {
    return *(_DWORD *)(*(_DWORD *)result + 4);
  }

  return result;
}
