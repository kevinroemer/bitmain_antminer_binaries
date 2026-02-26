int __fastcall DH_check_pub_key(int a1, int *a2, _DWORD *a3)
{
  int result; // r0
  int *v7; // r4
  int v8; // r0
  void **v9; // r1

  *a3 = 0;
  result = (int)BN_new();
  v7 = (int *)result;
  if ( result )
  {
    BN_set_word(result, 1);
    v8 = BN_cmp(a2, v7);
    v9 = *(void ***)(a1 + 8);
    if ( v8 <= 0 )
    {
      *a3 |= 1u;
    }

    BN_copy((void **)v7, v9);
    BN_sub_word((int)v7, 1);
    if ( BN_cmp(a2, v7) >= 0 )
    {
      *a3 |= 2u;
    }

    BN_free((void **)v7);
    return 1;
  }

  return result;
}
