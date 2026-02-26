// syscall.Errno.Is
bool __gostk syscall_Errno_Is(unsigned int e, error_0 target)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  tab = target.tab;
  if ( target.tab == internal_oserror_ErrPermission.tab )
  {
    if ( runtime_ifaceeq(target.tab, target.data, internal_oserror_ErrPermission.data) )
    {
      return e == 13 || e == 1;
    }

    tab = target.tab;
  }

  if ( tab == internal_oserror_ErrExist.tab )
  {
    if ( runtime_ifaceeq(tab, target.data, internal_oserror_ErrExist.data) )
    {
      return e == 17 || e == 39;
    }

    tab = target.tab;
  }

  if ( tab == internal_oserror_ErrNotExist.tab )
  {
    if ( runtime_ifaceeq(tab, target.data, internal_oserror_ErrNotExist.data) )
    {
      return e == 2;
    }

    tab = target.tab;
  }

  if ( tab != errors_ErrUnsupported.tab || !runtime_ifaceeq(tab, target.data, errors_ErrUnsupported.data) )
  {
    return 0;
  }

  return e == 38 || e == 95;
}
