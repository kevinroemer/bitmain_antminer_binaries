// math/big.scanSign
retval_173CD4 __gostk math_big_scanSign(io_ByteScanner_0 r)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  bool v5; // r2
  char v6; // [sp+8h] [bp-14h]
  retval_173CD4 result; // [sp+28h] [bp+Ch]
  error_0 v9; // 0:^C.8

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))r.tab->Fun[0])();
  tab = v9.tab;
  data = v9.data;
  if ( v9.tab )
  {
    result.neg = 0;
    result.err = v9;
  }
  else
  {
    if ( v6 == 43 )
    {
      v5 = 0;
    }

    else if ( v6 == 45 )
    {
      v5 = 1;
    }
    else
    {
      ((void (*)(void))r.tab[1].Inter)();
      tab = nullptr;
      data = v9.data;
      v5 = 0;
    }

    result.neg = v5;
    result.err.tab = tab;
    result.err.data = data;
  }

  return result;
}
