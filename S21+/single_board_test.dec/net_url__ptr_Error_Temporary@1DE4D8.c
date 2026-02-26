// net/url.(*Error).Temporary
bool __gostk net_url__ptr_Error_Temporary(net_url_Error_0 *e)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r0
  bool v6; // [sp+8h] [bp-10h]
  void *v7; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  tab = e->Err.tab;
  data = e->Err.data;
  if ( tab )
  {
    v7 = e->Err.data;
    tab = runtime_typeAssert(&net_url__typeAssert_1, tab->Type);
  }

  if ( !tab )
  {
    return 0;
  }

  ((void (*)(void))tab->Fun[0])();
  return v6;
}
