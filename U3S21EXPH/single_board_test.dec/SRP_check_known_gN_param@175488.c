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

  if ( !BN_cmp((int *)off_252F54[0], a1) )
  {
    v6 = BN_cmp((int *)off_252F58, a2);
    if ( !v6 )
    {
      return (&knowngN)[3 * v6];
    }
  }

  if ( BN_cmp((int *)off_252F60[0], a1) || BN_cmp((int *)off_252F64, a2) )
  {
    if ( !BN_cmp((int *)off_252F6C[0], a1) && !BN_cmp((int *)off_252F70, a2) )
    {
      v6 = 2;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_252F78[0], a1) && !BN_cmp((int *)off_252F7C, a2) )
    {
      v6 = 3;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_252F84[0], a1) && !BN_cmp((int *)off_252F88, a2) )
    {
      v6 = 4;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_252F90[0], a1) && !BN_cmp((int *)off_252F94, a2) )
    {
      v6 = 5;
      return (&knowngN)[3 * v6];
    }

    if ( !BN_cmp((int *)off_252F9C[0], a1) && !BN_cmp((int *)off_252FA0, a2) )
    {
      v6 = 6;
      return (&knowngN)[3 * v6];
    }

    return nullptr;
  }

  v6 = 1;
  return (&knowngN)[3 * v6];
}
