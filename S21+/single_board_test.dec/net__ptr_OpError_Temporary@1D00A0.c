// net.(*OpError).Temporary
bool __gostk net__ptr_OpError_Temporary(net_OpError_0 *e)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r1
  internal_abi_ITab *tab; // r1
  bool v5; // zf
  int v6; // r1
  internal_abi_ITab *v7; // r1
  void *data; // r0
  internal_abi_ITab *v9; // r1
  int v10; // r0
  bool v13; // [sp+8h] [bp-14h]
  void *v14; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e->Op.len == 6 )
  {
    str = e->Op.str;
    if ( *e->Op.str == 97 && str[1] == 99 && str[2] == 99 && str[3] == 101 && str[4] == 112 && str[5] == 116 )
    {
      tab = e->Err.tab;
      v5 = tab == &go_itab_syscall_Errno_comma_error;
      v6 = tab == &go_itab_syscall_Errno_comma_error ? *(_DWORD *)e->Err.data : 0;
      if ( v5 && (v6 == 104 || v6 == 103) )
      {
        return 1;
      }
    }
  }

  v7 = e->Err.tab;
  data = e->Err.data;
  if ( v7 == (internal_abi_ITab *)"`]-" )
  {
    v9 = *((internal_abi_ITab **)data + 2);
    v10 = *((_DWORD *)data + 3);
    if ( v9 )
    {
      v9 = runtime_typeAssert(&net__typeAssert_7, v9->Type);
    }

    if ( !v9 )
    {
      return 0;
    }

    ((void (*)(void))v9->Fun[0])();
    return v13;
  }
  else
  {
    if ( v7 )
    {
      v14 = e->Err.data;
      v7 = runtime_typeAssert(&net__typeAssert_8, v7->Type);
    }

    if ( !v7 )
    {
      return 0;
    }

    ((void (*)(void))v7->Fun[0])();
    return v13;
  }
}
