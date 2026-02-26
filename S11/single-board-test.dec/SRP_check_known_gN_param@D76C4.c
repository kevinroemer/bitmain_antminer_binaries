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

  if ( !BN_cmp((int *)off_19A7BC[0], a1) )
  {
    v6 = BN_cmp((int *)off_19A7C0, a2);
    if ( !v6 )
    {
      return (&knowngN)[3 * v6];
    }
  }

  if ( BN_cmp((int *)off_19A7C8[0], a1) || BN_cmp((int *)off_19A7CC, a2) )
  {
    if ( !BN_cmp((int *)off_19A7D4[0], a1) && !BN_cmp((int *)off_19A7D8, a2) )
    {
      v6 = 2;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_19A7E0[0], a1) && !BN_cmp((int *)off_19A7E4, a2) )
    {
      v6 = 3;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_19A7EC[0], a1) && !BN_cmp((int *)off_19A7F0, a2) )
    {
      v6 = 4;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_19A7F8[0], a1) && !BN_cmp((int *)off_19A7FC, a2) )
    {
      v6 = 5;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_19A804[0], a1) && !BN_cmp((int *)off_19A808, a2) )
    {
      v6 = 6;
      return (&knowngN)[3 * v6];
    }

    return nullptr;
  }

  v6 = 1;
  return (&knowngN)[3 * v6];
}
