char *__fastcall SRP_check_known_gN_param(int *a1, int *a2)
{
  bool v2; // zf
  int v6; // r0

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    return nullptr;
  }

  if ( !BN_cmp((int *)off_24DF64[0], a1) )
  {
    v6 = BN_cmp((int *)off_24DF68, a2);
    if ( !v6 )
    {
      return (&knowngN)[3 * v6];
    }
  }

  if ( BN_cmp((int *)off_24DF70[0], a1) || BN_cmp((int *)off_24DF74, a2) )
  {
    if ( !BN_cmp((int *)off_24DF7C[0], a1) && !BN_cmp((int *)off_24DF80, a2) )
    {
      v6 = 2;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_24DF88[0], a1) && !BN_cmp((int *)off_24DF8C, a2) )
    {
      v6 = 3;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_24DF94[0], a1) && !BN_cmp((int *)off_24DF98, a2) )
    {
      v6 = 4;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_24DFA0[0], a1) && !BN_cmp((int *)off_24DFA4, a2) )
    {
      v6 = 5;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_24DFAC[0], a1) && !BN_cmp((int *)off_24DFB0, a2) )
    {
      v6 = 6;
      return (&knowngN)[3 * v6];
    }

    return nullptr;
  }

  v6 = 1;
  return (&knowngN)[3 * v6];
}
