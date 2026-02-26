// errors.is
bool __gostk errors_is(error_0 err, error_0 target, bool targetComparable)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *v5; // r0
  _BOOL4 v6; // r1
  void *data; // r2
  internal_abi_ITab *tab; // r3
  int r1_low; // r4
  internal_abi_ITab *v10; // r4
  bool v11; // zf
  int v12; // r0
  internal_abi_ITab *v13; // r1
  int v14; // r2
  internal_abi_ITab *x; // [sp+8h] [bp-28h]
  retval_1A1AC y; // [sp+Ch] [bp-24h]
  internal_abi_ITab *ya; // [sp+Ch] [bp-24h]
  internal_abi_ITab *yb; // [sp+Ch] [bp-24h]
  internal_abi_ITab *err_tab_0; // [sp+1Ch] [bp-14h]
  int v20; // [sp+20h] [bp-10h]
  internal_abi_ITab *v21; // [sp+24h] [bp-Ch]
  void *err_data_0; // [sp+28h] [bp-8h]
  int v23; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = target.tab;
  v6 = targetComparable;
  data = err.data;
  tab = err.tab;
  while ( 1 )
  {
    err_data_0 = data;
    err_tab_0 = tab;
    if ( v6 )
    {
      if ( v5 == tab )
      {
        LOBYTE(y._r1) = runtime_ifaceeq(tab, data, target.data);
        tab = err_tab_0;
        r1_low = LOBYTE(y._r1);
      }
      else
      {
        r1_low = 0;
      }

      if ( r1_low )
      {
        return 1;
      }
    }

    if ( tab )
    {
      tab = runtime_typeAssert(&errors__typeAssert_1, tab->Type);
      v10 = err_tab_0;
    }
    else
    {
      v10 = nullptr;
    }

    if ( tab )
    {
      ((void (*)(void))tab->Fun[0])();
      if ( LOBYTE(y._r1) )
      {
        return 1;
      }

      v11 = err_tab_0 == nullptr;
      v10 = err_tab_0;
    }
    else
    {
      v11 = v10 == nullptr;
    }

    if ( v11 )
    {
      return 0;
    }

    y = runtime_interfaceSwitch(&errors__interfaceSwitch_0, v10->Type);
    if ( y._r0 )
    {
      break;
    }

    if ( !err_tab_0 )
    {
      runtime_panicnildottype((internal_abi_Type *)&RTYPE_interface__Unwrap_error_);
    }

    ya = runtime_typeAssert(&errors__typeAssert_2, err_tab_0->Type);
    x = (internal_abi_ITab *)((int (__gostk *)(void *))ya->Fun[0])(err_data_0);
    if ( !x )
    {
      return 0;
    }

    data = ya;
    v6 = targetComparable;
    tab = x;
    v5 = target.tab;
  }

  if ( y._r0 != 1 )
  {
    return 0;
  }

  if ( !err_tab_0 )
  {
    runtime_panicnildottype((internal_abi_Type *)&want);
  }

  yb = runtime_typeAssert(&errors__typeAssert_3, err_tab_0->Type);
  v12 = ((int (__gostk *)(void *))yb->Fun[0])(err_data_0);
  v23 = v12;
  v13 = yb;
  v21 = yb;
  v14 = 0;
  while ( v14 < (int)v13 )
  {
    v20 = v14;
    if ( errors_is(*(error_0 *)(v12 + 8 * v14), target, targetComparable) )
    {
      return 1;
    }

    v14 = v20 + 1;
    v12 = v23;
    v13 = v21;
  }

  return 0;
}
