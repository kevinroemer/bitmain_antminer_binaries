// net/http.checkConnErrorWriter.Write
retval_2981C4 __gostk net_http_checkConnErrorWriter_Write(net_http_checkConnErrorWriter_0 w, _slice_uint8 p)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *v5; // r0
  int v6; // r1
  void *v7; // r2
  net_http_conn_0 *c; // r3
  void *data; // [sp+4h] [bp-28h]
  int v10; // [sp+14h] [bp-18h]
  internal_abi_ITab *v11; // [sp+18h] [bp-14h]
  void *v12; // [sp+1Ch] [bp-10h]
  void *v13; // [sp+28h] [bp-4h]
  retval_2981C4 result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  data = w.c->rwc.data;
  ((void (*)(void))w.c->rwc.tab[2].Hash)();
  v5 = v11;
  v6 = v10;
  v7 = v12;
  if ( v11 )
  {
    c = w.c;
    if ( !w.c->werr.tab )
    {
      w.c->werr.tab = v11;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v7;
        v2[1] = c->werr.data;
      }

      v13 = v7;
      c->werr.data = v7;
      (*c->cancelCtx)();
      v5 = v11;
      v6 = v10;
      v7 = v13;
    }
  }

  result.n = v6;
  result.err.tab = v5;
  result.err.data = v7;
  return result;
}
