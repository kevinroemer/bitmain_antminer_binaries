int __fastcall X509_policy_level_node_count(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = *(_DWORD *)(result + 8) != 0;
    if ( *(_DWORD *)(result + 4) )
    {
      v1 += OPENSSL_sk_num(*(_DWORD *)(result + 4));
    }

    return v1;
  }

  return result;
}
