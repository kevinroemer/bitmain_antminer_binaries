// context.contextName
string __gostk context_contextName(context_Context_0 c)
{
  int v1; // r10
  int v2; // r1
  __int32 tab; // r0
  internal_abi_ITab *v4; // r1
  _ptr_internal_abi_Type Type; // r0
  RTYPE **v6; // r1
  string v9; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  tab = (__int32)c.tab;
  if ( c.tab )
  {
    v9.len = (__int32)runtime_typeAssert(&context__typeAssert_1, c.tab->Type);
    tab = v9.len;
    v4 = c.tab;
  }
  else
  {
    v4 = nullptr;
  }

  if ( tab )
  {
    (*(void (**)(void))(tab + 12))();
    return v9;
  }
  else
  {
    if ( v4 )
    {
      Type = v4->Type;
    }
    else
    {
      Type = nullptr;
    }

    if ( Type )
    {
      v6 = go_itab_internal_reflectlite_rtype_comma_internal_reflectlite_Type;
    }
    else
    {
      v6 = nullptr;
    }

    ((void (*)(void))v6[11])();
    return v9;
  }
}
