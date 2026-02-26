int __fastcall cnx_needed(int a1)
{
  int v3; // r4

  if ( *(_DWORD *)(a1 + 100) != 1 )
  {
    return 0;
  }

  if ( (unsigned int)(pool_strategy - 3) <= 1 )
  {
    return 1;
  }

  if ( *(_BYTE *)(a1 + 640) && *(_BYTE *)(a1 + 97) )
  {
    return 1;
  }

  if ( a1 == current_pool() )
  {
    return 1;
  }

  if ( *(_DWORD *)(a1 + 732) )
  {
    return 1;
  }

  if ( !pool_strategy )
  {
    v3 = *(_DWORD *)(a1 + 4);
    if ( v3 < cp_prio() )
    {
      return 1;
    }
  }

  return (unsigned __int8)no_work;
}
