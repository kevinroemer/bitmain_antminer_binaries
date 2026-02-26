int __fastcall X509_policy_node_get0_qualifiers(int result)
{
  if ( result )
  {
    return *(_DWORD *)(*(_DWORD *)result + 8);
  }

  return result;
}
