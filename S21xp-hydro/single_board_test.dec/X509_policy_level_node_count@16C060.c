int __fastcall X509_policy_level_node_count(int result)
{
  int v1; // r4
  int v2; // r0
  int v3; // r4

  if ( result )
  {
    v1 = *(_DWORD *)(result + 8);
    v2 = *(_DWORD *)(result + 4);
    v3 = v1 != 0;
    if ( v2 )
    {
      v3 += sk_num(v2);
    }

    return v3;
  }

  return result;
}
