bool __fastcall EC_GROUP_get_order(int a1, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 8);
  if ( !v2 )
  {
    return 0;
  }

  if ( BN_copy(a2, v2) )
  {
    return !BN_is_zero(a2);
  }

  return 0;
}
