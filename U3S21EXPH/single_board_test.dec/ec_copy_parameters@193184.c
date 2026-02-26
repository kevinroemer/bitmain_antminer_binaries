int __fastcall ec_copy_parameters(int a1, int a2)
{
  int *v3; // r0
  int *v4; // r4

  v3 = (int *)EC_KEY_get0_group(*(_DWORD *)(a2 + 20));
  v4 = EC_GROUP_dup(v3);
  if ( !v4 || !EC_KEY_set_group(*(_DWORD *)(a1 + 20), v4) )
  {
    return 0;
  }

  EC_GROUP_free(v4);
  return 1;
}
