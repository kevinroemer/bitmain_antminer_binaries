// crypto/tls.(*Conn).Read
retval_213708 __gostk crypto_tls__ptr_Conn_Read(crypto_tls_Conn_0 *c, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  int tab_low; // r11
  crypto_tls_Conn_0 *v5; // r0
  unsigned int i; // r2
  int len; // r5
  _BOOL4 v8; // r3
  unsigned int v9; // r2
  int v10; // r5
  unsigned __int32 v11; // r1
  unsigned __int32 v12; // r2
  uint8 *v13; // r2
  unsigned int v14; // r2
  unsigned int v15; // r2
  int v16; // r4
  unsigned __int32 v18; // r1
  unsigned __int32 off; // r2
  signed __int32 v20; // r0
  int v21; // r0
  int v22; // r0
  uint8 *array; // [sp+4h] [bp-2Ch]
  context_Context_0 ctxa; // [sp+8h] [bp-28h]
  error_0 ctx; // [sp+8h] [bp-28h]
  error_0 ctx_4; // [sp+Ch] [bp-24h]
  error_0 ctx_4a; // [sp+Ch] [bp-24h]
  error_0 v28; // [sp+10h] [bp-20h]
  _DWORD v29[2]; // [sp+24h] [bp-Ch] BYREF
  void (**v30)(void); // [sp+2Ch] [bp-4h]
  retval_213708 result; // [sp+44h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v30 = nullptr;
  ctxa.tab = (internal_abi_ITab *)go_itab_context_backgroundCtx_comma_context_Context;
  ctxa.data = &internal_godebug_stderr;
  v28 = crypto_tls__ptr_Conn_handshakeContext(c, ctxa);
  if ( v28.tab )
  {
    result._r0 = 0;
    result._r1 = v28;
  }

  else if ( b.len )
  {
    tab_low = SLOBYTE(c->conn.tab);
    sync__ptr_Mutex_Lock(&c->in.Mutex);
    v29[0] = crypto_tls__ptr_Conn_Read_deferwrap1;
    v29[1] = &c->in;
    v30 = (void (**)(void))v29;
    v5 = c;

LABEL_x37F0:
    i = v5->input.i;
    len = v5->input.s.len;
    v8 = i >= len && HIDWORD(v5->input.i) == len >> 31 || SHIDWORD(v5->input.i) > len >> 31;
    if ( v8 )
    {
      v9 = 0;
    }
    else
    {
      v9 = len - i;
    }

    if ( v9 )
    {
      if ( v8 )
      {
        v10 = 0;
      }
      else
      {
        v5->input.prevRune = -1;
        v11 = v5->input.s.len;
        v12 = v5->input.i;
        if ( HIDWORD(v5->input.i) )
        {
          v22 = v5->input.i;
          runtime_panicExtendSliceB();
        }

        if ( v11 < v12 )
        {
          v21 = v5->input.i;
          runtime_panicSliceB();
        }

        v10 = v11 - v12;
        v13 = &v5->input.s.array[v12 & ((int)(v12 - v5->input.s.cap) >> 31)];
        if ( b.len <= v10 )
        {
          v10 = b.len;
        }

        if ( b.array != v13 )
        {
          array = b.array;
          runtime_memmove();
          v5 = c;
        }

        __SET_PAIR__(v14, v14, v5->input.i + v10);
        LODWORD(v5->input.i) = v14;
        HIDWORD(v5->input.i) = v14;
      }

      if ( !v10 )
      {
        goto LABEL_x3A0C;
      }

      v15 = v5->input.i;
      v16 = v5->input.s.len;
      if ( v16 <= v15 && HIDWORD(v5->input.i) == v16 >> 31 || SHIDWORD(v5->input.i) > v16 >> 31 ? 0 : v16 - v15 )
      {
        goto LABEL_x3A0C;
      }

      v18 = v5->rawInput.buf.len;
      off = v5->rawInput.off;
      if ( (int)(off - v18) >= 0 )
      {
        goto LABEL_x3A0C;
      }

      if ( off > v18 )
      {
        v20 = v5->rawInput.off;
        runtime_panicSliceB();
      }

      if ( v5->rawInput.buf.array[off & ((int)(off - v5->rawInput.buf.cap) >> 31)] == 21
        && (ctx_4a = crypto_tls__ptr_Conn_readRecordOrCCS(v5, 0), ctx_4a.tab) )
      {
        result._r0 = v10;
        result._r1 = ctx_4a;
        (*v30)();
      }
      else
      {
LABEL_x3A0C:
        result._r0 = v10;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        ((void (__gostk *)(uint8 *))*v30)(array);
      }
    }
    else
    {
      ctx_4 = crypto_tls__ptr_Conn_readRecordOrCCS(v5, 0);
      if ( ctx_4.tab )
      {
        result._r0 = 0;
        result._r1 = ctx_4;
        (*v30)();
      }
      else
      {
        do
        {
          if ( c->hand.off - c->hand.buf.len >= 0 )
          {
            v5 = c;
            goto LABEL_x37F0;
          }

          ctx = crypto_tls__ptr_Conn_handlePostHandshakeMessage(c);
        }
        while ( !ctx.tab );

        result._r0 = 0;
        result._r1 = ctx;
        (*v30)();
      }
    }
  }
  else
  {
    result._r0 = 0;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
