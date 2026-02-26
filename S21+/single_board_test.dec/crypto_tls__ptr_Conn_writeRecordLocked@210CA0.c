// crypto/tls.(*Conn).writeRecordLocked
retval_210CA0 __gostk crypto_tls__ptr_Conn_writeRecordLocked(
        crypto_tls_Conn_0 *c,
        unsigned __int8 typ,
        _slice_uint8 data)
{
  int v3; // r10
  int v4; // r1
  crypto_tls_Conn_0 *v5; // r7
  _DWORD *p_array; // r8
  crypto_tls_quicState_0 *quic; // r3
  int len; // r8
  crypto_tls_QUICEvent_0 *v9; // r3
  int level; // r8
  crypto_tls_quicState_0 *v11; // r3
  crypto_tls_QUICEvent **cap; // r8
  unsigned int v13; // r9
  crypto_tls_QUICEvent *array; // r12
  crypto_tls_QUICEvent *v15; // r1
  int v16; // r2
  int v17; // r3
  crypto_tls_quicState_0 *v18; // r0
  unsigned int v19; // r1
  unsigned int v20; // r0
  signed __int32 v21; // r1
  uint8 **v22; // r8
  void *v23; // r9
  crypto_tls_QUICEvent_0 *v24; // r1
  uint8 *v25; // r0
  signed __int32 v26; // r2
  signed __int32 v27; // r3
  signed __int32 v28; // r0
  signed __int32 v29; // r1
  uint8 *v30; // r2
  int v31; // r3
  int v32; // r0
  signed __int32 v33; // r3
  uint8 *v34; // r4
  uint16 vers; // r6
  crypto_tls_Config_0 *config; // r6
  internal_abi_ITab *tab; // r7
  void *v38; // r6
  crypto_tls_Conn_0 *v39; // r0
  internal_abi_Type *type; // r1
  void *v41; // r2
  void *v42; // r2
  internal_abi_ITab *v43; // r1
  unsigned __int8 *v44; // r2
  uint8 *oldPtr; // [sp+4h] [bp-94h]
  _DWORD *newLena; // [sp+8h] [bp-90h]
  interface__0 newLen; // [sp+8h] [bp-90h]
  error_0 oldCap; // [sp+Ch] [bp-8Ch]
  _slice_uint8 et; // [sp+14h] [bp-84h]
  runtime_slice v50; // [sp+18h] [bp-80h]
  runtime_slice v51; // [sp+18h] [bp-80h]
  error_0 r1; // [sp+18h] [bp-80h]
  retval_20CC94 v53; // [sp+28h] [bp-70h]
  int n; // [sp+40h] [bp-58h]
  unsigned int m; // [sp+44h] [bp-54h]
  signed __int32 data_len_0; // [sp+48h] [bp-50h]
  signed __int32 data_cap_0a; // [sp+4Ch] [bp-4Ch]
  signed __int32 data_cap_0b; // [sp+4Ch] [bp-4Ch]
  unsigned __int32 data_cap_0; // [sp+4Ch] [bp-4Ch]
  _slice_uint8 outBuf; // [sp+50h] [bp-48h] BYREF
  crypto_tls_QUICEvent_0 *v61; // [sp+5Ch] [bp-3Ch]
  char *v62; // [sp+60h] [bp-38h]
  crypto_tls_quicState_0 *v63; // [sp+64h] [bp-34h]
  _DWORD v64[3]; // [sp+68h] [bp-30h] BYREF
  _DWORD src[7]; // [sp+74h] [bp-24h] BYREF
  uint8 *data_array_0; // [sp+90h] [bp-8h]
  void (**v67)(void); // [sp+94h] [bp-4h]
  retval_210CA0 result; // [sp+B0h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v67 = nullptr;
  v5 = c;
  p_array = &c->quic->events.array;
  if ( p_array )
  {
    if ( typ == 22 )
    {
      quic = c->quic;
      len = quic->events.len;
      if ( len )
      {
        v9 = &quic->events.array[len - 1];
      }
      else
      {
        v9 = nullptr;
      }

      level = c->out.level;
      if ( !v9 || v9->Kind != 3 || v9->Level != level )
      {
        ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB4)(0, src);
        src[0] = 3;
        src[1] = level;
        v11 = c->quic;
        cap = (crypto_tls_QUICEvent **)v11->events.cap;
        v13 = v11->events.len + 1;
        array = (crypto_tls_QUICEvent *)v11->events.array;
        if ( (unsigned int)cap < v13 )
        {
          v63 = c->quic;
          v50 = runtime_growslice(array, v13, (int)cap, 1, (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
          v15 = (crypto_tls_QUICEvent *)v50.array;
          v16 = v50.len;
          v11 = v63;
          v63->events.cap = v50.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *cap = v15;
            cap[1] = (crypto_tls_QUICEvent *)v11->events.array;
          }

          v11->events.array = (crypto_tls_QUICEvent_0 *)v15;
          v5 = c;
          v13 = v16;
          array = v15;
        }

        v11->events.len = v13;
        v17 = 28 * v13 - 28;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v62 = (char *)array + v17;
          runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, (char *)array + v17, src);
          v5 = c;
        }

        ((void (*)(void))loc_8F09C)();
        v18 = v5->quic;
        v19 = v18->events.len;
        if ( v19 < v19 - 1 )
        {
          runtime_panicIndex();
        }

        v9 = &v18->events.array[v19 - 1];
      }

      v61 = v9;
      v20 = v9->Data.cap;
      v21 = v9->Data.len;
      v22 = (uint8 **)(data.len + v21);
      v23 = v9->Data.array;
      if ( v20 < data.len + v21 )
      {
        data_cap_0a = v9->Data.len;
        v51 = runtime_growslice(v23, data.len + v21, v20, data.len, (internal_abi_Type *)&RTYPE_uint8);
        v23 = v51.array;
        v22 = (uint8 **)v51.len;
        v20 = v51.cap;
      }

      data_cap_0b = v20;
      data_array_0 = (uint8 *)v23;
      runtime_memmove();
      v24 = v61;
      v61->Data.len = (signed __int32)v22;
      v24->Data.cap = data_cap_0b;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v25 = data_array_0;
        *v22 = data_array_0;
        v22[1] = v24->Data.array;
      }
      else
      {
        v25 = data_array_0;
      }

      v24->Data.array = v25;
      if ( !c->buffering && (oldCap = crypto_tls__ptr_Conn_flush(c)._r1, oldCap.tab) )
      {
        result._r0 = 0;
        result._r1 = oldCap;
      }
      else
      {
        result._r0 = data.len;
        result._r1 = 0;
      }
    }
    else
    {
      newLena = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      newLena[1] = 68;
      *newLena = "tls: internal error: sending non-handshake message to QUIC transport";
      result._r0 = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = newLena;
    }
  }
  else
  {
    newLen = sync__ptr_Pool_Get(&crypto_tls_outBufPool);
    if ( newLen._type != &RTYPE__ptr__slice_uint8 )
    {
      runtime_panicdottypeE(
        newLen._type,
        (internal_abi_Type *)&RTYPE__ptr__slice_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v26 = *((_DWORD *)newLen.data + 1);
    v27 = *((_DWORD *)newLen.data + 2);
    outBuf.array = *(uint8 **)newLen.data;
    outBuf.len = v26;
    outBuf.cap = v27;
    v64[0] = crypto_tls__ptr_Conn_writeRecordLocked_func1;
    v64[1] = newLen.data;
    v64[2] = &outBuf;
    v67 = (void (**)(void))v64;
    v28 = data.len;
    v29 = data.cap;
    v30 = data.array;
    v31 = 0;
    while ( 1 )
    {
      n = v31;
      if ( !v28 )
      {
        break;
      }

      data_cap_0 = v29;
      data_len_0 = v28;
      data_array_0 = v30;
      v32 = crypto_tls__ptr_Conn_maxPayloadSizeForWrite(c, typ);
      if ( data_len_0 <= v32 )
      {
        v32 = data_len_0;
      }

      m = v32;
      v33 = outBuf.cap;
      v34 = outBuf.array;
      if ( outBuf.cap < 5 )
      {
        v34 = (uint8 *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, 5, 0, outBuf.array);
        v32 = m;
        v33 = 5;
      }

      outBuf.array = v34;
      outBuf.len = 5;
      outBuf.cap = v33;
      *v34 = typ;
      vers = c->vers;
      if ( vers )
      {
        if ( c->vers == 772 )
        {
          vers = 771;
        }
      }
      else
      {
        vers = 769;
      }

      if ( outBuf.len <= 1u )
      {
        runtime_panicIndex();
      }

      outBuf.array[1] = HIBYTE(vers);
      if ( outBuf.len <= 2u )
      {
        runtime_panicIndex();
      }

      outBuf.array[2] = vers;
      if ( outBuf.len <= 3u )
      {
        runtime_panicIndex();
      }

      outBuf.array[3] = BYTE1(v32);
      if ( outBuf.len <= 4u )
      {
        runtime_panicIndex();
      }

      outBuf.array[4] = v32;
      if ( v32 > data_cap_0 )
      {
        runtime_panicSliceAcap();
      }

      config = c->config;
      tab = config->Rand.tab;
      if ( config->Rand.tab )
      {
        v38 = config->Rand.data;
      }
      else
      {
        tab = crypto_rand_Reader.tab;
        v38 = crypto_rand_Reader.data;
      }

      p_array = (_DWORD *)outBuf.cap;
      et.array = data_array_0;
      *(_QWORD *)&et.len = __PAIR64__(data_cap_0, v32);
      v53 = crypto_tls__ptr_halfConn_encrypt(
              &c->out,
              outBuf,
              et,
              (io_Reader_0)__PAIR64__((unsigned int)v38, (unsigned int)tab));
      outBuf = v53._r0;
      if ( v53._r1.tab )
      {
        result._r0 = n;
        result._r1 = v53._r1;
        (*v67)();
        return result;
      }

      r1 = crypto_tls__ptr_Conn_write(c, v53._r0)._r1;
      if ( r1.tab )
      {
        result._r0 = n;
        result._r1 = r1;
        (*v67)();
        return result;
      }

      if ( m > data_len_0 )
      {
        runtime_panicSliceB();
      }

      v28 = data_len_0 - m;
      v29 = data_cap_0 - m;
      v31 = m + n;
      v30 = &data_array_0[m & ((int)(m - data_cap_0) >> 31)];
    }

    if ( typ != 20 )
    {
      goto LABEL_x13E0;
    }

    v39 = c;
    if ( c->vers == 772 )
    {
      goto LABEL_x13E0;
    }

    type = c->out.nextCipher._type;
    if ( !type || c->out.version == 772 )
    {
      v43 = (internal_abi_ITab *)"`]-";
      v44 = (unsigned __int8 *)&runtime_staticuint64s[80];
    }
    else
    {
      v41 = c->out.nextCipher.data;
      c->out.cipher._type = type;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *p_array = v41;
        p_array[1] = v39->out.cipher.data;
      }

      v39->out.cipher.data = v41;
      v42 = v39->out.nextMac.data;
      v39->out.mac.tab = v39->out.nextMac.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        *p_array = v42;
        p_array[1] = v39->out.mac.data;
        p_array[2] = v39->out.nextCipher.data;
        p_array[3] = v39->out.nextMac.data;
      }

      v39->out.mac.data = v42;
      v39->out.nextCipher._type = nullptr;
      v39->out.nextCipher.data = nullptr;
      v39->out.nextMac.tab = nullptr;
      v39->out.nextMac.data = nullptr;
      oldPtr = v39->out.seq;
      runtime_memclrNoHeapPointers();
      v39 = c;
      v31 = n;
      v43 = nullptr;
      v44 = nullptr;
    }

    if ( v43 )
    {
      if ( v43 != (internal_abi_ITab *)"`]-" )
      {
        runtime_panicdottypeI(v43, (internal_abi_Type *)&RTYPE_crypto_tls_alert, (internal_abi_Type *)&RTYPE_error);
      }

      result._r0 = n;
      result._r1 = crypto_tls__ptr_Conn_sendAlertLocked(v39, *v44);
      (*v67)();
    }
    else
    {
LABEL_x13E0:
      result._r0 = v31;
      result._r1 = 0;
      ((void (__gostk *)(uint8 *))*v67)(oldPtr);
    }
  }

  return result;
}
