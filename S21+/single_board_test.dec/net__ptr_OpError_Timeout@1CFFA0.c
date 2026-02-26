// net.(*OpError).Timeout
bool __gostk net__ptr_OpError_Timeout(net_OpError_0 *e)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r0
  internal_abi_ITab *v5; // r1
  int v6; // r0
  bool v9; // [sp+8h] [bp-14h]
  void *v10; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  tab = e->Err.tab;
  data = e->Err.data;
  if ( tab == (internal_abi_ITab *)"`]-" )
  {
    v5 = *((internal_abi_ITab **)data + 2);
    v6 = *((_DWORD *)data + 3);
    if ( v5 )
    {
      v5 = runtime_typeAssert(&net__typeAssert_5, v5->Type);
    }

    if ( !v5 )
    {
      return 0;
    }

    ((void (*)(void))v5->Fun[0])();
    return v9;
  }
  else
  {
    if ( tab )
    {
      v10 = e->Err.data;
      tab = runtime_typeAssert(&net__typeAssert_6, tab->Type);
    }

    if ( !tab )
    {
      return 0;
    }

    ((void (*)(void))tab->Fun[0])();
    return v9;
  }
}
