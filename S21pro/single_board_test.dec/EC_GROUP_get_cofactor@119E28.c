bool __fastcall EC_GROUP_get_cofactor(int a1, int a2)
{
  if ( !*(_DWORD *)(a1 + 12) )
  {
    return 0;
  }

  if ( BN_copy(a2, *(_DWORD *)(a1 + 12)) )
  {
    return !BN_is_zero(*(_DWORD *)(a1 + 12));
  }

  return 0;
}
