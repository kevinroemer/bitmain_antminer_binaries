// crypto/tls.(*clientHandshakeState).readFinished
error_0 __gostk crypto_tls__ptr_clientHandshakeState_readFinished(
        crypto_tls_clientHandshakeState_0 *hs,
        _slice_uint8 out)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r3
  uint8 *array; // r3
  signed __int32 len; // r4
  uint8 *v7; // r3
  signed __int32 v8; // r4
  unsigned __int8 v9; // r5
  errors_errorString *p_errors_errorString; // r0
  char v11; // r6
  crypto_tls_finishedHash_0 h; // [sp+4h] [bp-B0h]
  string ha; // [sp+4h] [bp-B0h]
  crypto_tls_handshakeMessage_0 hb; // [sp+4h] [bp-B0h]
  error_0 h_8; // [sp+Ch] [bp-A8h]
  _slice_interface__0 h_8a; // [sp+Ch] [bp-A8h]
  crypto_tls_transcriptHash_0 h_8b; // [sp+Ch] [bp-A8h]
  error_0 h_16; // [sp+14h] [bp-A0h]
  _slice_uint8 masterSecret; // [sp+38h] [bp-7Ch]
  _slice_uint8 v20; // [sp+44h] [bp-70h]
  signed __int32 msg_4; // [sp+58h] [bp-5Ch]
  crypto_tls_finishedMsg *serverFinished; // [sp+60h] [bp-54h]
  crypto_tls_Conn_0 *c; // [sp+64h] [bp-50h]
  _DWORD v24[4]; // [sp+A4h] [bp-10h] BYREF
  error_0 result; // [sp+C8h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  c = hs->c;
  h_8 = crypto_tls__ptr_Conn_readRecordOrCCS(hs->c, 1);
  if ( h_8.tab )
  {
    return h_8;
  }

  *(retval_211910 *)&h.server.data = crypto_tls__ptr_Conn_readHandshake(c, 0);
  if ( h.clientMD5.data )
  {
    return *(error_0 *)&h.clientMD5.data;
  }

  tab = h.clientMD5.tab;
  if ( h.server.data != &RTYPE__ptr_crypto_tls_finishedMsg )
  {
    tab = nullptr;
  }

  serverFinished = (crypto_tls_finishedMsg *)tab;
  if ( h.server.data == &RTYPE__ptr_crypto_tls_finishedMsg )
  {
    ((void (*)(void))loc_8F06C)();
    array = hs->masterSecret.array;
    len = hs->masterSecret.len;
    msg_4 = hs->masterSecret.cap;
    ((void (*)(void))loc_8F06C)();
    masterSecret.array = v7;
    *(_QWORD *)&masterSecret.len = __PAIR64__(msg_4, len);
    v20 = crypto_tls_finishedHash_serverSum(h, masterSecret);
    if ( serverFinished->verifyData.len != v20.len )
    {
      goto LABEL_x61C;
    }

    v8 = 0;
    v9 = 0;
    while ( v8 < v20.len )
    {
      v11 = v20.array[v8] ^ serverFinished->verifyData.array[v8];
      ++v8;
      v9 |= v11;
    }

    if ( ((unsigned int)v9 - 1) >> 31 == 1 )
    {
      hb.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_finishedMsg_comma_crypto_tls_handshakeMessage;
      hb.data = serverFinished;
      h_8b.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
      h_8b.data = &hs->finishedHash;
      h_16 = crypto_tls_transcriptMsg(hb, h_8b);
      if ( h_16.tab )
      {
        return h_16;
      }
      else
      {
        if ( out.array != v20.array )
        {
          runtime_memmove();
        }

        return 0;
      }
    }
    else
    {
LABEL_x61C:
      crypto_tls__ptr_Conn_sendAlert(c, 40u);
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 44;
      p_errors_errorString->s.str = (uint8 *)"tls: server's Finished message was incorrect";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = p_errors_errorString;
    }
  }
  else
  {
    crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v24[0] = h.server.data;
    v24[1] = h.clientMD5.tab;
    v24[2] = &RTYPE__ptr_crypto_tls_finishedMsg;
    v24[3] = serverFinished;
    ha.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
    ha.len = 73;
    h_8a.array = (interface__0 *)v24;
    *(_QWORD *)&h_8a.len = 8589934594LL;
    return fmt_Errorf(ha, h_8a);
  }

  return result;
}
