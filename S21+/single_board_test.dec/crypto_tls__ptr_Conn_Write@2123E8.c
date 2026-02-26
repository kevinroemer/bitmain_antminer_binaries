// crypto/tls.(*Conn).Write
retval_2123E8 __gostk crypto_tls__ptr_Conn_Write(crypto_tls_Conn_0 *c, _slice_uint8 b)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int tab_low; // r11
  crypto_tls_Conn_0 *v6; // r0
  signed __int32 len; // r1
  internal_abi_Type *type; // r2
  signed __int32 cap; // r0
  signed __int32 v10; // r2
  uint8 *array; // r1
  int v12; // r3
  internal_abi_ITab *v13; // r0
  int v14; // r1
  void *v15; // r2
  crypto_tls_Conn_0 *v16; // r0
  crypto_tls_permanentError *p_crypto_tls_permanentError; // r0
  void *v18; // r1
  crypto_tls_Conn_0 *v19; // r2
  internal_abi_ITab *tab; // r0
  int r0; // r1
  void *data; // r2
  internal_abi_ITab *v23; // r3
  crypto_tls_Conn_0 *v24; // r0
  crypto_tls_permanentError *v25; // r0
  void *v26; // r1
  crypto_tls_Conn_0 *v27; // r2
  crypto_tls_Conn_0 *p_isHandshakeComplete; // [sp+4h] [bp-64h]
  char ctx; // [sp+8h] [bp-60h]
  context_Context_0 ctxb; // [sp+8h] [bp-60h]
  int ctxa; // [sp+8h] [bp-60h]
  _slice_uint8 ctx_4; // [sp+Ch] [bp-5Ch]
  _slice_uint8 ctx_4a; // [sp+Ch] [bp-5Ch]
  char v34; // [sp+10h] [bp-58h]
  error_0 v35; // [sp+10h] [bp-58h]
  retval_210CA0 v36; // [sp+18h] [bp-50h]
  retval_210CA0 v37; // [sp+18h] [bp-50h]
  int m; // [sp+30h] [bp-38h]
  _DWORD v39[2]; // [sp+44h] [bp-24h] BYREF
  _DWORD v40[2]; // [sp+4Ch] [bp-1Ch] BYREF
  internal_abi_ITab *v41; // [sp+54h] [bp-14h]
  crypto_tls_halfConn_1 *p_out; // [sp+58h] [bp-10h]
  sync_atomic_Int32_1 *p_activeCall; // [sp+5Ch] [bp-Ch]
  void (**v44)(void); // [sp+60h] [bp-8h]
  void (**v45)(void); // [sp+64h] [bp-4h]
  retval_2123E8 result; // [sp+7Ch] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v44 = nullptr;
  v45 = nullptr;
  do
  {
    tab_low = SLOBYTE(c->conn.tab);
    p_activeCall = &c->activeCall;
    sync_atomic_LoadInt32();
    if ( (ctx & 1) != 0 )
    {
      result._r0 = 0;
      result._r1 = net_ErrClosed;
      return result;
    }

    sync_atomic_CompareAndSwapInt32();
  }
  while ( !v34 );

  v40[0] = crypto_tls__ptr_Conn_Write_deferwrap1;
  v40[1] = &c->activeCall;
  v44 = (void (**)(void))v40;
  ctxb.tab = (internal_abi_ITab *)go_itab_context_backgroundCtx_comma_context_Context;
  ctxb.data = &internal_godebug_stderr;
  v35 = crypto_tls__ptr_Conn_handshakeContext(c, ctxb);
  if ( v35.tab )
  {
    result._r0 = 0;
    result._r1 = v35;
    (*v44)();
    return result;
  }

  p_out = &c->out;
  sync__ptr_Mutex_Lock(&c->out.Mutex);
  v39[0] = crypto_tls__ptr_Conn_Write_deferwrap2;
  v39[1] = p_out;
  v45 = (void (**)(void))v39;
  if ( c->out.err.tab )
  {
    result._r0 = 0;
    result._r1 = c->out.err;
    (*v45)();
    (*v44)();
    return result;
  }

  p_isHandshakeComplete = (crypto_tls_Conn_0 *)&c->isHandshakeComplete;
  sync_atomic_LoadUint32();
  if ( !ctxa )
  {
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = &runtime_staticuint64s[80];
    ((void (__gostk *)(crypto_tls_Conn_0 *))*v45)(p_isHandshakeComplete);
    (*v44)();
    return result;
  }

  v6 = c;
  if ( c->closeNotifySent )
  {
    result._r0 = 0;
    result._r1 = crypto_tls_errShutdown;
    ((void (__gostk *)(crypto_tls_Conn_0 *))*v45)(p_isHandshakeComplete);
    (*v44)();
    return result;
  }

  len = b.len;
  if ( b.len <= 1 )
  {
    cap = b.cap;
    v10 = b.len;
    array = b.array;
    v12 = 0;
    goto LABEL_x2720;
  }

  if ( c->vers != 769 )
  {
    cap = b.cap;
    v10 = b.len;
    array = b.array;
    v12 = 0;
    goto LABEL_x2720;
  }

  type = c->out.cipher._type;
  if ( type )
  {
    type = (internal_abi_Type *)runtime_typeAssert(&crypto_tls__typeAssert_45, type);
    v6 = c;
    len = b.len;
  }

  if ( !type )
  {
    cap = b.cap;
    v10 = len;
    array = b.array;
    v12 = 0;

LABEL_x2720:
    m = v12;
    ctx_4a.array = array;
    *(_QWORD *)&ctx_4a.len = __PAIR64__(cap, v10);
    v37 = crypto_tls__ptr_Conn_writeRecordLocked(c, 23u, ctx_4a);
    tab = v37._r1.tab;
    r0 = v37._r0;
    data = v37._r1.data;
    if ( v37._r1.tab )
    {
      tab = runtime_typeAssert(&crypto_tls__typeAssert_47, v37._r1.tab->Type);
      r0 = v37._r0;
      data = v37._r1.data;
      v23 = v37._r1.tab;
    }
    else
    {
      v23 = nullptr;
    }

    if ( tab )
    {
      v41 = tab;
      v25 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      v25->err.tab = v41;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v26 = v37._r1.data;
        *v2 = v37._r1.data;
        v2[1] = v25;
        v27 = c;
        v2[2] = c->out.err.data;
      }
      else
      {
        v26 = v37._r1.data;
        v27 = c;
      }

      v25->err.data = v26;
      v27->out.err.tab = (internal_abi_ITab *)"`]-";
      v27->out.err.data = v25;
      v24 = v27;
      r0 = v37._r0;
    }
    else
    {
      v24 = c;
      c->out.err.tab = v23;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = data;
        v2[1] = v24->out.err.data;
      }

      v24->out.err.data = data;
    }

    result._r0 = m + r0;
    result._r1 = v24->out.err;
    (*v45)();
    (*v44)();
    return result;
  }

  *(_QWORD *)&ctx_4.array = (unsigned int)b.array | 0x100000000LL;
  ctx_4.cap = b.cap;
  v36 = crypto_tls__ptr_Conn_writeRecordLocked(v6, 23u, ctx_4);
  if ( !v36._r1.tab )
  {
    cap = b.cap - 1;
    array = b.array + 1;
    v10 = b.len - 1;
    v12 = 1;
    goto LABEL_x2720;
  }

  v13 = runtime_typeAssert(&crypto_tls__typeAssert_46, v36._r1.tab->Type);
  v14 = v36._r0;
  v15 = v36._r1.data;
  if ( v13 )
  {
    v41 = v13;
    p_crypto_tls_permanentError = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
    p_crypto_tls_permanentError->err.tab = v41;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v18 = v36._r1.data;
      *v2 = v36._r1.data;
      v2[1] = p_crypto_tls_permanentError;
      v19 = c;
      v2[2] = c->out.err.data;
    }
    else
    {
      v18 = v36._r1.data;
      v19 = c;
    }

    p_crypto_tls_permanentError->err.data = v18;
    v19->out.err.tab = (internal_abi_ITab *)"`]-";
    v19->out.err.data = p_crypto_tls_permanentError;
    v16 = v19;
    v14 = v36._r0;
  }
  else
  {
    v16 = c;
    c->out.err.tab = v36._r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v15;
      v2[1] = v16->out.err.data;
    }

    v16->out.err.data = v15;
  }

  result._r0 = v14;
  result._r1 = v16->out.err;
  (*v45)();
  (*v44)();
  return result;
}
