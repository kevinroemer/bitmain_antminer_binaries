// os.underlyingErrorIs
bool __gostk os_underlyingErrorIs(error_0 err, error_0 target)
{
  int v2; // r10
  int v3; // r1
  uint32 Hash; // r1
  internal_abi_ITab *tab; // r1
  unsigned int *x; // r0
  internal_abi_ITab *v7; // r2
  unsigned int v8; // r0
  internal_abi_ITab *err_tab_0; // [sp+14h] [bp-Ch]
  unsigned int e; // [sp+18h] [bp-8h]
  unsigned int *err_data_0; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( err.tab )
  {
    Hash = err.tab->Hash;
    if ( Hash == 973172822 )
    {
      if ( (char *)err.tab == "`]-" )
      {
        tab = *((internal_abi_ITab **)err.data + 2);
        x = *((unsigned int **)err.data + 3);
        goto LABEL_xD7E4;
      }
    }

    else if ( Hash == -1292606974 )
    {
      if ( (char *)err.tab == "`]-" )
      {
        tab = *((internal_abi_ITab **)err.data + 4);
        x = *((unsigned int **)err.data + 5);
        goto LABEL_xD7E4;
      }
    }

    else if ( Hash == -1282104397 && (char *)err.tab == "`]-" )
    {
      tab = *((internal_abi_ITab **)err.data + 6);
      x = *((unsigned int **)err.data + 7);
      goto LABEL_xD7E4;
    }
  }

  tab = err.tab;
  x = (unsigned int *)err.data;

LABEL_xD7E4:
  v7 = target.tab;
  if ( target.tab != tab )
  {
    goto LABEL_xD824;
  }

  err_tab_0 = tab;
  err_data_0 = x;
  if ( !runtime_ifaceeq(tab, x, target.data) )
  {
    x = err_data_0;
    tab = err_tab_0;
    v7 = target.tab;

LABEL_xD824:
    if ( tab == &go_itab_syscall_Errno_comma_error )
    {
      v8 = *x;
    }
    else
    {
      v8 = 0;
    }

    if ( tab != &go_itab_syscall_Errno_comma_error )
    {
      return 0;
    }

    e = v8;
    if ( v7 == internal_oserror_ErrPermission.tab )
    {
      if ( runtime_ifaceeq(v7, target.data, internal_oserror_ErrPermission.data) )
      {
        return e == 13 || e == 1;
      }

      v7 = target.tab;
    }

    if ( v7 == internal_oserror_ErrExist.tab )
    {
      if ( runtime_ifaceeq(v7, target.data, internal_oserror_ErrExist.data) )
      {
        return e == 17 || e == 39;
      }

      v7 = target.tab;
    }

    if ( v7 == internal_oserror_ErrNotExist.tab )
    {
      if ( runtime_ifaceeq(v7, target.data, internal_oserror_ErrNotExist.data) )
      {
        return e == 2;
      }

      v7 = target.tab;
    }

    return v7 == errors_ErrUnsupported.tab
        && runtime_ifaceeq(v7, target.data, errors_ErrUnsupported.data)
        && (e == 38 || e == 95);
  }

  return 1;
}
