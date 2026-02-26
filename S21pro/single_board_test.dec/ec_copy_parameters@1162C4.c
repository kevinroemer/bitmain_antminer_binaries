int __fastcall ec_copy_parameters(int a1, int a2)
{
  int v3; // r0
  int v4; // r4
  int v5; // r0

  v3 = EC_KEY_get0_group(*(_DWORD *)(a2 + 24));
  v4 = EC_GROUP_dup(v3);
  if ( !v4 )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a1 + 24);
  if ( !v5 && (v5 = EC_KEY_new(), (*(_DWORD *)(a1 + 24) = v5) == 0) || !EC_KEY_set_group(v5, v4) )
  {
    EC_GROUP_free(v4);
    return 0;
  }

  EC_GROUP_free(v4);
  return 1;
}
