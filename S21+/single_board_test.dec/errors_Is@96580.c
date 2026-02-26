// errors.Is
bool __gostk errors_Is(error_0 err, error_0 target)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  RTYPE **v5; // r4
  bool err_4; // [sp+8h] [bp-1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( err.tab )
  {
    tab = target.tab;
    if ( target.tab )
    {
      if ( target.tab->Type )
      {
        v5 = go_itab_internal_reflectlite_rtype_comma_internal_reflectlite_Type;
      }
      else
      {
        v5 = nullptr;
      }

      ((void (*)(void))v5[4])();
      return errors_is(err, target, err_4);
    }
  }
  else
  {
    tab = target.tab;
  }

  return tab == err.tab && runtime_ifaceeq(err.tab, err.data, target.data);
}
