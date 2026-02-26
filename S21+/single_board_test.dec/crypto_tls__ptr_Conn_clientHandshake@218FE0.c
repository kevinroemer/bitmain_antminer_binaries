// crypto/tls.(*Conn).clientHandshake
error_0 __gostk crypto_tls__ptr_Conn_clientHandshake(crypto_tls_Conn_0 *c, context_Context_0 ctx)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_Conn_0 *v5; // r2
  crypto_tls_Config_0 *config; // r3
  int v7; // r3
  signed __int32 cap; // r8
  crypto_tls_Conn_0 *v9; // r0
  crypto_tls_clientHelloMsg *v10; // r1
  crypto_tls_echContext_0 *v11; // r0
  uint8 *str; // r1
  crypto_tls_clientHelloMsg *v13; // r2
  uint8 *v14; // r0
  signed __int32 v15; // r1
  crypto_tls_clientHelloMsg *v16; // r2
  crypto_tls_Config_0 *v17; // r3
  internal_abi_ITab *tab; // r4
  void *data; // r3
  string v20; // r0
  errors_errorString *p_errors_errorString; // r0
  uint8 *v22; // r1
  crypto_tls_clientHelloMsg *v23; // r12
  uint8 *v24; // r9
  int i; // r5
  crypto_tls_serverHelloMsg *v26; // r3
  uint16 v27; // r2
  crypto_tls_serverHelloMsg *v28; // r3
  unsigned int v29; // r1
  int len_low; // r0
  unsigned int v31; // r1
  int v32; // r4
  int v33; // r1
  crypto_tls_Conn_0 *v34; // r4
  crypto_tls_serverHelloMsg *v35; // r3
  crypto_tls_clientHandshakeState *p_crypto_tls_clientHandshakeState; // r1
  crypto_tls_Conn *v37; // r0
  void *v38; // r2
  crypto_tls_serverHelloMsg *v39; // r3
  crypto_tls_clientHelloMsg *v40; // r4
  crypto_tls_SessionState *v41; // r5
  crypto_tls_cipherSuiteTLS13_0 *v42; // r6
  crypto_tls_transcriptHash_0 v43; // r0
  __int16 v44; // r3
  int v45; // r2
  crypto_tls_quicState_0 *quic; // r1
  unsigned int v47; // r2
  unsigned int v48; // r3
  crypto_tls_QUICEvent *v49; // r4
  crypto_tls_QUICEvent *v50; // r1
  int v51; // r2
  crypto_tls_quicState_0 *v52; // r3
  int v53; // r3
  uint8 *bufa; // [sp+4h] [bp-124h]
  string buf; // [sp+4h] [bp-124h]
  crypto_tls_handshakeMessage_0 bufb; // [sp+4h] [bp-124h]
  retval_216ED0 a0; // [sp+8h] [bp-120h]
  string a0a; // [sp+8h] [bp-120h]
  string a0c; // [sp+8h] [bp-120h]
  string a0d; // [sp+8h] [bp-120h]
  _DWORD *a0e; // [sp+8h] [bp-120h]
  string a0b; // [sp+8h] [bp-120h]
  _slice_uint8 a0f; // [sp+8h] [bp-120h]
  retval_219C64 a0_4; // [sp+Ch] [bp-11Ch]
  _slice_uint8 a0_4d; // [sp+Ch] [bp-11Ch]
  error_0 a0_4b; // [sp+Ch] [bp-11Ch]
  _slice_uint16 a0_4c; // [sp+Ch] [bp-11Ch]
  _slice_interface__0 a0_4a; // [sp+Ch] [bp-11Ch]
  string a1a; // [sp+10h] [bp-118h]
  retval_211910 a1; // [sp+10h] [bp-118h]
  error_0 a1_4; // [sp+14h] [bp-114h]
  error_0 a1_4a; // [sp+14h] [bp-114h]
  string a1_4b; // [sp+14h] [bp-114h]
  string min; // [sp+18h] [bp-110h]
  runtime_slice mina; // [sp+18h] [bp-110h]
  error_0 r1; // [sp+1Ch] [bp-10Ch]
  error_0 v77; // [sp+20h] [bp-108h]
  _slice_uint8 v78; // [sp+24h] [bp-104h]
  bool tls12Downgrade; // [sp+33h] [bp-F5h]
  bool v80; // [sp+34h] [bp-F4h]
  uint16 maxVers; // [sp+36h] [bp-F2h]
  internal_abi_ITab *transcript_tab; // [sp+38h] [bp-F0h]
  interface__0 msg_4; // [sp+44h] [bp-E4h]
  signed __int32 len; // [sp+4Ch] [bp-DCh]
  signed __int32 v85; // [sp+50h] [bp-D8h]
  __int32 v86; // [sp+58h] [bp-D0h]
  crypto_tls_SessionState_0 *session; // [sp+60h] [bp-C8h]
  crypto_tls_serverHelloMsg *serverHello; // [sp+64h] [bp-C4h]
  crypto_tls_keySharePrivateKeys_0 *keyShareKeys; // [sp+68h] [bp-C0h]
  crypto_tls_clientHelloMsg *hello; // [sp+6Ch] [bp-BCh]
  crypto_tls_echContext_0 *ech; // [sp+70h] [bp-B8h]
  _slice_uint8 secret; // [sp+74h] [bp-B4h] BYREF
  int v93; // [sp+80h] [bp-A8h]
  uint8 *array; // [sp+84h] [bp-A4h]
  signed __int32 v95; // [sp+88h] [bp-A0h]
  int v96; // [sp+8Ch] [bp-9Ch]
  __int16 v97; // [sp+90h] [bp-98h]
  _DWORD v98[3]; // [sp+98h] [bp-90h] BYREF
  _DWORD v99[5]; // [sp+A4h] [bp-84h] BYREF
  crypto_tls_quicState_0 *v100; // [sp+B8h] [bp-70h]
  void *v101; // [sp+BCh] [bp-6Ch]
  crypto_tls_clientHandshakeStateTLS13 v102; // [sp+C0h] [bp-68h] BYREF
  void (**v103)(void); // [sp+124h] [bp-4h]
  error_0 err; // [sp+138h] [bp+10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v103 = nullptr;
  err.tab = nullptr;
  err.data = nullptr;
  v5 = c;
  if ( !c->config )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      config = c->config;
      runtime_gcWriteBarrier1();
      *v2 = v7;
    }

    v5->config = &crypto_tls_emptyConfig;
  }

  v5->didResume = 0;
  a0 = crypto_tls__ptr_Conn_makeClientHello(v5);
  err = a0._r3;
  if ( !a0._r3.tab )
  {
    hello = a0._r0;
    keyShareKeys = a0._r1;
    ech = a0._r2;
    a0_4 = crypto_tls__ptr_Conn_loadSession(c, a0._r0);
    cap = a0_4.binderKey.cap;
    err = a0_4.err;
    if ( !a0_4.err.tab )
    {
      if ( a0_4.session )
      {
        v98[0] = crypto_tls__ptr_Conn_clientHandshake_func1;
        v98[1] = &err;
        v9 = c;
        v98[2] = c;
        v103 = (void (**)(void))v98;
      }
      else
      {
        v9 = c;
      }

      session = a0_4.session;
      len = a0_4.binderKey.len;
      secret.len = (signed __int32)a0_4.binderKey.array;
      v85 = a0_4.binderKey.cap;
      msg_4 = *(interface__0 *)&a0_4.earlySecret.len;
      secret.array = a0_4.earlySecret.array;
      v80 = a0_4.session != nullptr;
      if ( ech )
      {
        v10 = crypto_tls__ptr_clientHelloMsg_clone(hello);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)a0_4.binderKey.cap = v10;
          v11 = ech;
          *(_DWORD *)(a0_4.binderKey.cap + 4) = ech->innerHello;
        }
        else
        {
          v11 = ech;
        }

        v11->innerHello = v10;
        a1a = runtime_slicebytetostring(nullptr, v11->config->PublicName.array, v11->config->PublicName.len);
        str = a1a.str;
        v13 = hello;
        hello->serverName.len = a1a.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)a0_4.binderKey.cap = str;
          *(_DWORD *)(a0_4.binderKey.cap + 4) = v13->serverName.str;
        }

        v13->serverName.str = str;
        v14 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 32, 32);
        v15 = 32;
        v16 = hello;
        hello->random.len = 32;
        hello->random.cap = 32;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)a0_4.binderKey.cap = v14;
          *(_DWORD *)(a0_4.binderKey.cap + 4) = v16->random.array;
        }

        v16->random.array = v14;
        v17 = c->config;
        tab = v17->Rand.tab;
        if ( v17->Rand.tab )
        {
          data = v17->Rand.data;
        }
        else
        {
          tab = crypto_rand_Reader.tab;
          data = crypto_rand_Reader.data;
        }

        a0_4d.array = v16->random.array;
        a0_4d.len = v15;
        a0_4d.cap = v15;
        v77 = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)tab), a0_4d, v15).err;
        err = v77;
        if ( v77.tab )
        {
          a0a.str = (uint8 *)((int (__gostk *)(void *))v77.tab->Fun[0])(v77.data);
          v20 = a0a;
          a0c.str = (uint8 *)"tls: short read from Rand: ";
          a0c.len = 27;
          min = runtime_concatstring2(nullptr, a0c, v20);
          p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          p_errors_errorString->s.len = min.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v22 = min.str;
            *(_DWORD *)cap = min.str;
          }
          else
          {
            v22 = min.str;
          }

          p_errors_errorString->s.str = v22;
          err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          err.data = p_errors_errorString;
          if ( v80 )
          {
            (*v103)();
          }

          return err;
        }

        a1_4 = crypto_tls_computeAndUpdateOuterECHExtension(hello, ech->innerHello, ech, 1);
        if ( a1_4.tab )
        {
          err = a1_4;
          if ( v80 )
          {
            (*v103)();
          }

          return err;
        }

        v9 = c;
        cap = v85;
      }

      v23 = hello;
      v24 = hello->serverName.str;
      v9->serverName.len = hello->serverName.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)cap = v24;
        *(_DWORD *)(cap + 4) = v9->serverName.str;
        v23 = hello;
      }

      v9->serverName.str = v24;
      a0d.str = (uint8 *)go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
      a0d.len = (__int32)v23;
      r1 = crypto_tls__ptr_Conn_writeHandshakeRecord(v9, (crypto_tls_handshakeMessage_0)a0d, 0)._r1;
      if ( r1.tab )
      {
        err = r1;
        if ( v80 )
        {
          (*v103)();
        }
      }
      else
      {
        if ( hello->earlyData )
        {
          for ( i = 0; i < crypto_tls_cipherSuitesTLS13.len; ++i )
          {
            v42 = crypto_tls_cipherSuitesTLS13.array[i];
            cap = session->cipherSuite;
            if ( v42->id == cap )
            {
              goto LABEL_x99B8;
            }
          }

          v42 = nullptr;

LABEL_x99B8:
          a0b = (string)crypto_Hash_New(v42->hash);
          v43 = (crypto_tls_transcriptHash_0)a0b;
          v86 = a0b.len;
          transcript_tab = (internal_abi_ITab *)a0b.str;
          if ( a0b.str )
          {
            v43 = (crypto_tls_transcriptHash_0)__PAIR64__(
                                                 a0b.len,
                                                 (unsigned int)runtime_typeAssert(
                                                                 &crypto_tls__typeAssert_52,
                                                                 *((internal_abi_Type **)a0b.str + 1)));
          }

          bufb.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_clientHelloMsg_comma_crypto_tls_handshakeMessage;
          bufb.data = hello;
          a1_4a = crypto_tls_transcriptMsg(bufb, v43);
          if ( a1_4a.tab )
          {
            err = a1_4a;
            if ( v80 )
            {
              (*v103)();
            }

            return err;
          }

          a0f.array = secret.array;
          *(interface__0 *)&a0f.len = msg_4;
          a1_4b.str = (uint8 *)"c e traffic";
          a1_4b.len = 11;
          v78 = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
                  v42,
                  a0f,
                  a1_4b,
                  (hash_Hash_0)__PAIR64__(v86, (unsigned int)transcript_tab));
          ((void (__fastcall *)(_DWORD, signed __int32 *, signed __int32, _DWORD))loc_8ECB4)(
            0,
            &secret.cap,
            v78.cap,
            v42->id);
          secret.cap = 2;
          v93 = 1;
          v97 = v44;
          array = v78.array;
          v95 = v78.len;
          v96 = v45;
          quic = c->quic;
          v47 = quic->events.cap;
          v48 = quic->events.len + 1;
          v49 = (crypto_tls_QUICEvent *)quic->events.array;
          if ( v47 < v48 )
          {
            v100 = c->quic;
            mina = runtime_growslice(v49, v48, v47, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
            v50 = (crypto_tls_QUICEvent *)mina.array;
            v51 = mina.len;
            v52 = v100;
            v100->events.cap = mina.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)cap = v50;
              *(_DWORD *)(cap + 4) = v52->events.array;
            }

            v52->events.array = (crypto_tls_QUICEvent_0 *)v50;
            v49 = v50;
            quic = v52;
            v48 = v51;
          }

          quic->events.len = v48;
          v53 = 28 * v48 - 28;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v99[4] = (char *)v49 + v53;
            runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, (char *)v49 + v53, &secret.cap);
          }

          ((void (*)(void))loc_8F09C)();
        }

        a1 = crypto_tls__ptr_Conn_readHandshake(c, 0);
        v26 = (crypto_tls_serverHelloMsg *)a1._r0.data;
        err = a1._r1;
        if ( a1._r1.tab )
        {
          if ( v80 )
          {
            (*v103)();
          }

          return err;
        }

        if ( a1._r0._type != &RTYPE__ptr_crypto_tls_serverHelloMsg )
        {
          v26 = nullptr;
        }

        serverHello = v26;
        if ( a1._r0._type != &RTYPE__ptr_crypto_tls_serverHelloMsg )
        {
          v101 = a1._r0.data;
          crypto_tls__ptr_Conn_sendAlert(c, 10u);
          v99[0] = a1._r0._type;
          v99[1] = v101;
          v99[2] = &RTYPE__ptr_crypto_tls_serverHelloMsg;
          v99[3] = serverHello;
          buf.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
          buf.len = 73;
          a0_4a.array = (interface__0 *)v99;
          *(_QWORD *)&a0_4a.len = 8589934594LL;
          err = fmt_Errorf(buf, a0_4a);
          if ( v80 )
          {
            (*v103)();
          }

          return err;
        }

        a0_4b = crypto_tls__ptr_Conn_pickTLSVersion(c, v26);
        if ( a0_4b.tab )
        {
          err = a0_4b;
          if ( v80 )
          {
            (*v103)();
          }

          return err;
        }

        a0_4c = crypto_tls__ptr_Config_supportedVersions(c->config, 1);
        if ( a0_4c.len )
        {
          v27 = *a0_4c.array;
        }
        else
        {
          v27 = 0;
        }

        v28 = serverHello;
        v29 = serverHello->random.len;
        if ( v29 < 24 )
        {
          runtime_panicSliceB();
        }

        maxVers = v27;
        if ( v29 == 32 )
        {
          bufa = &serverHello->random.array[((24 - serverHello->random.cap) >> 31) & 0x18];
          runtime_memequal();
          len_low = LOBYTE(a0_4c.len);
          v27 = maxVers;
          v28 = serverHello;
        }
        else
        {
          len_low = 0;
        }

        v31 = v28->random.len;
        if ( v31 < 24 )
        {
          runtime_panicSliceB();
        }

        v32 = (int)&v28->random.array[((24 - v28->random.cap) >> 31) & 0x18];
        if ( v31 == 32 )
        {
          tls12Downgrade = len_low;
          runtime_memequal();
          v27 = maxVers;
          v33 = LOBYTE(a0_4c.len);
          len_low = tls12Downgrade;
        }
        else
        {
          v33 = 0;
        }

        if ( v27 == 772 )
        {
          v34 = c;
          if ( c->vers <= 771u && (len_low || v33) )
          {
            goto LABEL_x96C4;
          }
        }
        else
        {
          v34 = c;
        }

        if ( v27 == 771 && v34->vers <= 770u && v33 )
        {
LABEL_x96C4:
          crypto_tls__ptr_Conn_sendAlert(v34, 47u);
          a0e = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          a0e[1] = 84;
          *a0e = "tls: downgrade attempt detected, possibly due to a MitM attack or a broken middlebox";
          err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          err.data = a0e;
          if ( v80 )
          {
            (*v103)();
          }

          return err;
        }

        if ( v34->vers == 772 )
        {
          ((void (__fastcall *)(_DWORD, crypto_tls_clientHandshakeStateTLS13 *))loc_8EC6C)(0, &v102);
          v102.c = v34;
          v102.ctx = ctx;
          v102.serverHello = v35;
          v102.hello = hello;
          v102.keyShareKeys = keyShareKeys;
          v102.session = session;
          *(interface__0 *)&v102.earlySecret.len = msg_4;
          v102.earlySecret.array = secret.array;
          v102.binderKey.len = len;
          v102.binderKey.cap = v85;
          v102.binderKey.array = (uint8 *)secret.len;
          v102.echContext = ech;
          err = crypto_tls__ptr_clientHandshakeStateTLS13_handshake(&v102);
          if ( v80 )
          {
            (*v103)();
          }
        }
        else
        {
          p_crypto_tls_clientHandshakeState = (crypto_tls_clientHandshakeState *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_clientHandshakeState);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier5();
            v37 = (crypto_tls_Conn *)c;
            *(_DWORD *)cap = c;
            v38 = ctx.data;
            *(_DWORD *)(cap + 4) = ctx.data;
            v39 = serverHello;
            *(_DWORD *)(cap + 8) = serverHello;
            v40 = hello;
            *(_DWORD *)(cap + 12) = hello;
            v41 = (crypto_tls_SessionState *)session;
            *(_DWORD *)(cap + 16) = session;
          }
          else
          {
            v37 = (crypto_tls_Conn *)c;
            v38 = ctx.data;
            v39 = serverHello;
            v40 = hello;
            v41 = (crypto_tls_SessionState *)session;
          }

          p_crypto_tls_clientHandshakeState->c = v37;
          p_crypto_tls_clientHandshakeState->ctx.tab = ctx.tab;
          p_crypto_tls_clientHandshakeState->ctx.data = v38;
          p_crypto_tls_clientHandshakeState->serverHello = v39;
          p_crypto_tls_clientHandshakeState->hello = v40;
          p_crypto_tls_clientHandshakeState->session = v41;
          err = crypto_tls__ptr_clientHandshakeState_handshake((crypto_tls_clientHandshakeState_0 *)p_crypto_tls_clientHandshakeState);
          if ( v80 )
          {
            (*v103)();
          }
        }
      }
    }
  }

  return err;
}
