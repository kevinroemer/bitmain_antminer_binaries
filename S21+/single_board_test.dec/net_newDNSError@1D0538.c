// net.newDNSError
net_DNSError_0 *__gostk net_newDNSError(error_0 err, string name, string server)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v7; // r1
  bool v8; // r0
  bool v9; // r2
  internal_abi_ITab *v10; // r0
  void *data; // r1
  net_DNSError *p_net_DNSError; // r0
  void *v13; // r1
  uint8 *v14; // r2
  uint8 *str; // r3
  uint8 *v16; // r4
  char v17; // [sp+8h] [bp-24h]
  internal_abi_ITab *targeta; // [sp+Ch] [bp-20h]
  __int32 target; // [sp+Ch] [bp-20h]
  char isTimeouta; // [sp+1Ah] [bp-12h]
  bool isTimeout; // [sp+1Ah] [bp-12h]
  bool isTemporary; // [sp+1Bh] [bp-11h]
  internal_abi_ITab *unwrapErr_tab_0; // [sp+1Ch] [bp-10h]
  void *unwrapErr_data_0; // [sp+24h] [bp-8h]
  internal_abi_ITab *v25; // [sp+28h] [bp-4h]
  int v26; // [sp+28h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  tab = err.tab;
  if ( err.tab )
  {
    targeta = runtime_typeAssert(&net__typeAssert_9, err.tab->Type);
    tab = targeta;
    v7 = err.tab;
  }
  else
  {
    v7 = nullptr;
  }

  if ( tab )
  {
    v25 = tab;
    isTimeouta = ((int (__gostk *)(void *))tab[1].Type)(err.data);
    v17 = ((int (__gostk *)(void *))v25[1].Inter)(err.data);
    v7 = err.tab;
    v9 = v17;
    v8 = isTimeouta;
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }

  isTemporary = v9;
  isTimeout = v8;
  if ( errors_Is((error_0)__PAIR64__((unsigned int)err.data, (unsigned int)v7), context_DeadlineExceeded)
    || errors_Is(err, context_Canceled) )
  {
    v10 = err.tab;
    data = err.data;
  }
  else
  {
    v10 = nullptr;
    data = nullptr;
  }

  unwrapErr_data_0 = data;
  unwrapErr_tab_0 = v10;
  v26 = ((int (__gostk *)(void *))err.tab->Fun[0])(err.data);
  p_net_DNSError = (net_DNSError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
  p_net_DNSError->UnwrapErr.tab = unwrapErr_tab_0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v13 = unwrapErr_data_0;
    *v3 = unwrapErr_data_0;
    v14 = (uint8 *)v26;
    v3[1] = v26;
    str = name.str;
    v3[2] = name.str;
    v16 = server.str;
    v3[3] = server.str;
  }
  else
  {
    v13 = unwrapErr_data_0;
    v14 = (uint8 *)v26;
    str = name.str;
    v16 = server.str;
  }

  p_net_DNSError->UnwrapErr.data = v13;
  p_net_DNSError->Err.len = target;
  p_net_DNSError->Err.str = v14;
  p_net_DNSError->Name.len = name.len;
  p_net_DNSError->Name.str = str;
  p_net_DNSError->Server.len = server.len;
  p_net_DNSError->Server.str = v16;
  p_net_DNSError->IsTimeout = isTimeout;
  p_net_DNSError->IsTemporary = isTemporary;
  p_net_DNSError->IsNotFound = err.tab == (internal_abi_ITab *)"`]-";
  return (net_DNSError_0 *)p_net_DNSError;
}
