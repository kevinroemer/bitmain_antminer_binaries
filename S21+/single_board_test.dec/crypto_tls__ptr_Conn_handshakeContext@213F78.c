// crypto/tls.(*Conn).handshakeContext
error_0 __gostk crypto_tls__ptr_Conn_handshakeContext(crypto_tls_Conn_0 *c, context_Context_0 ctx)
{
  crypto_tls_QUICEvent **v2; // r8
  int v3; // r10
  int v4; // r1
  int tab_low; // r11
  int v6; // r0
  crypto_tls_Conn_0 *v7; // r0
  crypto_tls_quicState_0 *quic; // r1
  char array; // t1
  hchan<struct_> *v10; // r3
  crypto_tls_quicState_0 *v11; // r1
  char v12; // t1
  context_CancelFunc v13; // r2
  int v14; // r0
  runtime_funcval *v15; // r0
  uintptr v16; // r2
  crypto_tls_Conn_0 *v17; // r3
  chan_error_0 v18; // r4
  chan_struct__0 v19; // r5
  int v20; // r0
  int v21; // r0
  internal_abi_ITab *tab; // r0
  crypto_tls_QUICEvent *v23; // r1
  crypto_tls_Conn_0 *v24; // r2
  crypto_tls_QUICEvent *v25; // r0
  crypto_tls_quicState_0 *v26; // r0
  unsigned int cap; // r3
  unsigned int v28; // r4
  crypto_tls_QUICEvent *v29; // r5
  crypto_tls_QUICEvent *v30; // r1
  int len; // r2
  crypto_tls_QUICEvent **v32; // r3
  uint8 *v33; // r4
  signed __int32 v34; // r5
  signed __int32 v35; // r6
  int v36; // r2
  __int16 v37; // r3
  crypto_tls_QUICEvent **v38; // r0
  unsigned int v39; // r3
  unsigned int v40; // r4
  crypto_tls_QUICEvent *v41; // r5
  crypto_tls_QUICEvent *v42; // r1
  int v43; // r2
  crypto_tls_QUICEvent **v44; // r3
  crypto_tls_Conn_0 *v45; // r2
  int v46; // r2
  internal_abi_ITab *v47; // r1
  void *v48; // r3
  crypto_tls_QUICEvent *v49; // r1
  void *v50; // r1
  void *v51; // r0
  sync_atomic_Bool_1 *parent; // [sp+4h] [bp-F8h]
  string parenta; // [sp+4h] [bp-F8h]
  context_Context_0 parentb; // [sp+4h] [bp-F8h]
  int parent_4; // [sp+8h] [bp-F4h]
  runtime_funcval *parent_4a; // [sp+8h] [bp-F4h]
  crypto_tls_QUICEvent *parent_4b; // [sp+8h] [bp-F4h]
  retval_119750 oldCap; // [sp+Ch] [bp-F0h]
  interface__0 oldCapa; // [sp+Ch] [bp-F0h]
  _slice_interface__0 oldCapb; // [sp+Ch] [bp-F0h]
  runtime_slice v61; // [sp+18h] [bp-E4h]
  runtime_slice v62; // [sp+18h] [bp-E4h]
  error_0 v63; // [sp+18h] [bp-E4h]
  internal_abi_ITab *handshakeCtx_tab; // [sp+28h] [bp-D4h]
  runtime__defer_0 v65; // [sp+2Ch] [bp-D0h] BYREF
  runtime__defer_0 v66; // [sp+44h] [bp-B8h] BYREF
  runtime__defer_0 v67; // [sp+5Ch] [bp-A0h] BYREF
  runtime__defer_0 d; // [sp+74h] [bp-88h] BYREF
  chan_error_0 interruptRes; // [sp+8Ch] [bp-70h]
  crypto_tls_QUICEvent *data; // [sp+90h] [bp-6Ch]
  chan_struct__0 done; // [sp+94h] [bp-68h]
  context_CancelFunc cancel; // [sp+98h] [bp-64h]
  crypto_tls_QUICEvent *v73; // [sp+9Ch] [bp-60h]
  crypto_tls_quicState_0 *v74; // [sp+A0h] [bp-5Ch]
  sync_Mutex *m; // [sp+A4h] [bp-58h]
  sync_atomic_Bool_1 *p_isHandshakeComplete; // [sp+A8h] [bp-54h]
  _DWORD src[5]; // [sp+ACh] [bp-50h] BYREF
  __int16 v78; // [sp+C0h] [bp-3Ch]
  _DWORD v79[2]; // [sp+C8h] [bp-34h] BYREF
  _DWORD v80[2]; // [sp+D0h] [bp-2Ch] BYREF
  _DWORD v81[4]; // [sp+D8h] [bp-24h] BYREF
  _DWORD v82[4]; // [sp+E8h] [bp-14h] BYREF
  crypto_tls_alert *p_crypto_tls_alert; // [sp+F8h] [bp-4h]
  error_0 ret; // [sp+10Ch] [bp+10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ret.tab = nullptr;
  ret.data = nullptr;
  tab_low = SLOBYTE(c->conn.tab);
  p_isHandshakeComplete = &c->isHandshakeComplete;
  sync_atomic_LoadUint32();
  if ( parent_4 )
  {
    ret.tab = nullptr;
    ret.data = nullptr;
    runtime_deferreturn();
  }
  else
  {
    oldCap = context_WithCancel(ctx);
    cancel = oldCap.cancel;
    handshakeCtx_tab = oldCap.ctx.tab;
    data = (crypto_tls_QUICEvent *)oldCap.ctx.data;
    d.fn = oldCap.cancel;
    runtime_deferprocStack(&d);
    if ( v6 )
    {
      runtime_deferreturn();
    }
    else
    {
      if ( c->quic )
      {
        parent_4a = (runtime_funcval *)((int (__gostk *)(crypto_tls_QUICEvent *))oldCap.ctx.tab[1].Inter)(data);
        v7 = c;
        quic = c->quic;
        array = (char)quic->events.array;
        v10 = (hchan<struct_> *)parent_4a;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = (crypto_tls_QUICEvent *)v10;
          v2[1] = (crypto_tls_QUICEvent *)quic->cancelc;
        }

        quic->cancelc = v10;
        v11 = v7->quic;
        v12 = (char)v11->events.array;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v13 = cancel;
          *v2 = (crypto_tls_QUICEvent *)cancel;
          v2[1] = (crypto_tls_QUICEvent *)v11->cancel;
        }
        else
        {
          v13 = cancel;
        }

        v11->cancel = v13;
      }
      else
      {
        parent_4a = (runtime_funcval *)((int (__gostk *)(void *))ctx.tab[1].Inter)(ctx.data);
        if ( parent_4a )
        {
          done = (chan_struct__0)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
          oldCap.ctx.tab = (internal_abi_ITab *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_error, 1);
          interruptRes = (chan_error_0)oldCap.ctx.tab;
          v81[0] = crypto_tls__ptr_Conn_handshakeContext_func1;
          v81[1] = done;
          v81[2] = oldCap.ctx.tab;
          v81[3] = &ret;
          v67.fn = (func)v81;
          runtime_deferprocStack(&v67);
          if ( v14 )
          {
            runtime_deferreturn();
            return ret;
          }

          parent_4a = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E7BB8);
          v15 = parent_4a;
          parent_4a->fn = (uintptr)crypto_tls__ptr_Conn_handshakeContext_func2;
          parent_4a[1].fn = (uintptr)handshakeCtx_tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier4();
            v16 = (uintptr)data;
            *v2 = data;
            v17 = c;
            v2[1] = (crypto_tls_QUICEvent *)c;
            v18 = interruptRes;
            v2[2] = (crypto_tls_QUICEvent *)interruptRes;
            v19 = done;
            v2[3] = (crypto_tls_QUICEvent *)done;
          }
          else
          {
            v16 = (uintptr)data;
            v17 = c;
            v18 = interruptRes;
            v19 = done;
          }

          v15[2].fn = v16;
          v15[3].fn = (uintptr)v17;
          v15[4].fn = (uintptr)v18;
          v15[5].fn = (uintptr)v19;
          runtime_newproc(v15);
        }

        v7 = c;
      }

      m = &v7->handshakeMutex;
      sync__ptr_Mutex_Lock(&v7->handshakeMutex);
      v80[0] = crypto_tls__ptr_Conn_handshakeContext_deferwrap1;
      v80[1] = m;
      v66.fn = (func)v80;
      runtime_deferprocStack(&v66);
      if ( v20 )
      {
        runtime_deferreturn();
      }

      else if ( c->handshakeErr.tab )
      {
        v51 = c->handshakeErr.data;
        ret.tab = c->handshakeErr.tab;
        ret.data = v51;
        runtime_deferreturn();
      }
      else
      {
        sync_atomic_LoadUint32();
        if ( parent_4a )
        {
          ret.tab = nullptr;
          ret.data = nullptr;
          runtime_deferreturn();
        }
        else
        {
          m = &c->in.Mutex;
          sync__ptr_Mutex_Lock(&c->in.Mutex);
          v79[0] = crypto_tls__ptr_Conn_handshakeContext_deferwrap2;
          v79[1] = m;
          v65.fn = (func)v79;
          runtime_deferprocStack(&v65);
          if ( v21 )
          {
            runtime_deferreturn();
          }
          else
          {
            parent_4b = (crypto_tls_QUICEvent *)(*(int (__gostk **)(internal_abi_ITab *))c->handshakeFn)(handshakeCtx_tab);
            tab = oldCap.ctx.tab;
            v23 = (crypto_tls_QUICEvent *)oldCap.ctx.data;
            v24 = c;
            c->handshakeErr.tab = oldCap.ctx.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = v23;
              v2[1] = (crypto_tls_QUICEvent *)v24->handshakeErr.data;
            }

            v24->handshakeErr.data = v23;
            if ( tab )
            {
              parent_4b = (crypto_tls_QUICEvent *)crypto_tls__ptr_Conn_flush(v24)._r0;
              v24 = c;
            }
            else
            {
              ++v24->handshakes;
            }

            if ( !v24->handshakeErr.tab )
            {
              parent = p_isHandshakeComplete;
              sync_atomic_LoadUint32();
              if ( parent_4b )
              {
                v24 = c;
              }
              else
              {
                parent_4b = (crypto_tls_QUICEvent *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                v25 = parent_4b;
                parent_4b->Level = 55;
                parent_4b->Kind = (crypto_tls_QUICEventKind)"tls: internal error: handshake should have had a result";
                v24 = c;
                c->handshakeErr.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v2 = v25;
                  v2[1] = (crypto_tls_QUICEvent *)v24->handshakeErr.data;
                }

                v24->handshakeErr.data = v25;
              }
            }

            if ( v24->handshakeErr.tab )
            {
              parent = p_isHandshakeComplete;
              sync_atomic_LoadUint32();
              if ( parent_4b )
              {
                parentb.tab = (internal_abi_ITab *)&RTYPE_string;
                parentb.data = &msg.maxEarlyData;
                runtime_gopanic((interface__0)parentb);
              }

              v24 = c;
            }

            v26 = v24->quic;
            if ( v26 )
            {
              if ( v24->handshakeErr.tab )
              {
                p_crypto_tls_alert = (crypto_tls_alert *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_alert);
                m = &c->out.Mutex;
                sync__ptr_Mutex_Lock(&c->out.Mutex);
                oldCapa._type = &RTYPE__ptr_crypto_tls_alert;
                oldCapa.data = p_crypto_tls_alert;
                if ( !errors_As(c->out.err, oldCapa) )
                {
                  *p_crypto_tls_alert = 80;
                }

                sync__ptr_Mutex_Unlock(m);
                ((void (__fastcall *)(_DWORD, _DWORD *, _DWORD))loc_8ECC0)(0, v82, *p_crypto_tls_alert);
                v47 = c->handshakeErr.tab;
                if ( v47 )
                {
                  v47 = (internal_abi_ITab *)v47->Type;
                }

                v48 = c->handshakeErr.data;
                v82[0] = v47;
                v82[1] = v48;
                v82[2] = &RTYPE_crypto_tls_AlertError;
                v82[3] = &runtime_staticuint64s[v46];
                parenta.str = (uint8 *)"%w%.0w";
                parenta.len = 6;
                oldCapb.array = (interface__0 *)v82;
                *(_QWORD *)&oldCapb.len = 8589934594LL;
                v63 = fmt_Errorf(parenta, oldCapb);
                v49 = (crypto_tls_QUICEvent *)v63.data;
                v45 = c;
                c->handshakeErr.tab = v63.tab;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v2 = v49;
                  v2[1] = (crypto_tls_QUICEvent *)v45->handshakeErr.data;
                }

                v45->handshakeErr.data = v49;
              }
              else
              {
                cap = v26->events.cap;
                v28 = v26->events.len + 1;
                v29 = (crypto_tls_QUICEvent *)v26->events.array;
                if ( cap < v28 )
                {
                  v74 = v24->quic;
                  v61 = runtime_growslice(v29, v28, cap, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
                  v30 = (crypto_tls_QUICEvent *)v61.array;
                  len = v61.len;
                  v32 = (crypto_tls_QUICEvent **)v74;
                  v74->events.cap = v61.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *v2 = v30;
                    v2[1] = *v32;
                  }

                  *v32 = v30;
                  v26 = (crypto_tls_quicState_0 *)v32;
                  v28 = len;
                  v29 = v30;
                }

                v26->events.len = v28;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  v73 = &v29[v28 - 1];
                  runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, v73, "\a");
                }

                ((void (__gostk *)(sync_atomic_Bool_1 *))loc_8F09C)(parent);
                v33 = c->in.trafficSecret.array;
                v34 = c->in.trafficSecret.len;
                v35 = c->in.trafficSecret.cap;
                ((void (__fastcall *)(_DWORD, _DWORD *, crypto_tls_Conn_0 *, _DWORD))loc_8ECB4)(
                  0,
                  src,
                  c,
                  c->cipherSuite);
                src[0] = 1;
                src[1] = 3;
                v78 = v37;
                src[2] = v33;
                src[3] = v34;
                src[4] = v35;
                v38 = *(crypto_tls_QUICEvent ***)(v36 + 16);
                v39 = (unsigned int)v38[2];
                v40 = (unsigned int)&v38[1]->Kind + 1;
                v41 = *v38;
                if ( v39 < v40 )
                {
                  v74 = *(crypto_tls_quicState_0 **)(v36 + 16);
                  v62 = runtime_growslice(v41, v40, v39, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
                  v42 = (crypto_tls_QUICEvent *)v62.array;
                  v43 = v62.len;
                  v44 = (crypto_tls_QUICEvent **)v74;
                  v74->events.cap = v62.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *v2 = v42;
                    v2[1] = *v44;
                  }

                  *v44 = v42;
                  v38 = v44;
                  v40 = v43;
                  v41 = v42;
                }

                v38[1] = (crypto_tls_QUICEvent *)v40;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  v73 = &v41[v40 - 1];
                  runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, v73, src);
                }

                ((void (*)(void))loc_8F09C)();
                v45 = c;
              }

              runtime_closechan((runtime_hchan_0 *)v45->quic->blockedc);
              runtime_closechan((runtime_hchan_0 *)c->quic->signalc);
              v24 = c;
            }

            v50 = v24->handshakeErr.data;
            ret.tab = v24->handshakeErr.tab;
            ret.data = v50;
            runtime_deferreturn();
          }
        }
      }
    }
  }

  return ret;
}
