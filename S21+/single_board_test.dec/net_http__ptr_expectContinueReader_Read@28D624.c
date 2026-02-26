// net/http.(*expectContinueReader).Read
retval_28D624 __gostk net_http__ptr_expectContinueReader_Read(net_http_expectContinueReader_0 *ecr, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int resp_low; // r11
  net_http_conn_0 *conn; // r11
  internal_abi_ITab *v6; // r0
  int v7; // r2
  void *v8; // r3
  int s; // [sp+8h] [bp-30h]
  int v10; // [sp+14h] [bp-24h]
  internal_abi_ITab *tab; // [sp+18h] [bp-20h]
  void *x; // [sp+1Ch] [bp-1Ch]
  retval_28D624 result; // [sp+4Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  resp_low = SLOBYTE(ecr->resp);
  sync_atomic_LoadUint32();
  if ( s )
  {
    result.n = 0;
    result.err = net_http_ErrBodyReadAfterClose;
  }
  else
  {
    conn = ecr->resp->conn;
    sync_atomic_LoadUint32();
    v10 = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))ecr->readCloser.tab[1].Inter)(
            ecr->readCloser.data,
            p.array,
            p.len,
            p.cap);
    v6 = tab;
    v7 = v10;
    v8 = x;
    if ( io_EOF.tab == tab )
    {
      if ( runtime_ifaceeq(tab, x, io_EOF.data) )
      {
        sync_atomic_StoreUint32();
      }

      v6 = tab;
      v7 = v10;
      v8 = x;
    }

    result.n = v7;
    result.err.tab = v6;
    result.err.data = v8;
  }

  return result;
}
