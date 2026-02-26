// crypto/tls.(*Conn).handleNewSessionTicket
error_0 __gostk crypto_tls__ptr_Conn_handleNewSessionTicket(
        crypto_tls_Conn_0 *c,
        crypto_tls_newSessionTicketMsgTLS13 *msg)
{
  int v2; // r10
  int v3; // r1
  crypto_tls_Config_0 *config; // r3
  uint32 maxEarlyData; // r6
  errors_errorString *p_errors_errorString; // r0
  int i; // r0
  errors_errorString *v8; // r0
  errors_errorString *v9; // r0
  crypto_tls_cipherSuiteTLS13_0 *v10; // r9
  uint8 *v11; // r6
  unsigned __int32 hash; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r4
  signed __int32 v15; // r5
  signed __int32 v16; // r7
  uint8 *array; // r8
  uint8 v18; // r0
  crypto_tls_SessionState_0 *v19; // r0
  uint8 *v20; // r1
  func_time_Time Time; // r2
  int v22; // r0
  int v23; // r0
  int v24; // r0
  unsigned __int64 v25; // kr10_8
  crypto_tls_SessionState_0 *v26; // r5
  bool v27; // r6
  signed __int32 v28; // r7
  uint8 *v29; // r3
  crypto_tls_quicState_0 *quic; // r3
  crypto_tls_quicState_0 *v31; // r3
  unsigned int v32; // r4
  unsigned int v33; // r5
  crypto_tls_QUICEvent *v34; // r6
  crypto_tls_QUICEvent *v35; // r1
  unsigned int v36; // r2
  int v37; // r3
  crypto_tls_ClientSessionState_0 *v38; // r1
  crypto_tls_SessionState_0 *v39; // r0
  crypto_tls_Config_0 *v40; // r0
  int (__gostk *Inter)(_DWORD); // r1
  _BYTE context[52]; // [sp+4h] [bp-88h] BYREF
  int v43; // [sp+38h] [bp-54h]
  signed __int32 v44; // [sp+3Ch] [bp-50h]
  __int64 lifetime; // [sp+40h] [bp-4Ch]
  _QWORD v46[2]; // [sp+48h] [bp-44h] BYREF
  crypto_tls_SessionState_0 *session; // [sp+5Ch] [bp-30h]
  uint8 *v48; // [sp+60h] [bp-2Ch]
  crypto_tls_ClientSessionState_0 *cs; // [sp+64h] [bp-28h]
  char *v50; // [sp+68h] [bp-24h]
  crypto_tls_quicState_0 *v51; // [sp+6Ch] [bp-20h]
  _DWORD src[7]; // [sp+70h] [bp-1Ch] BYREF
  error_0 result; // [sp+98h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( c->isClient )
  {
    config = c->config;
    if ( config->SessionTicketsDisabled || !config->ClientSessionCache.tab )
    {
      return 0;
    }

    else if ( msg->lifetime )
    {
      if ( (int)((1000000000 * (unsigned __int64)msg->lifetime) >> 32) > 140815
        || (1000000000 * (unsigned __int64)msg->lifetime) >> 32 == 140815 && 1000000000 * msg->lifetime > 4180213760 )
      {
        *(error_0 *)&context[8] = crypto_tls__ptr_Conn_sendAlert(c, 47u);
        v8 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v8->s.len = 52;
        v8->s.str = (uint8 *)"tls: received a session ticket with invalid lifetime";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = v8;
      }

      else if ( c->quic && (maxEarlyData = msg->maxEarlyData) != 0 && maxEarlyData != -1 )
      {
        *(error_0 *)&context[8] = crypto_tls__ptr_Conn_sendAlert(c, 47u);
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 43;
        p_errors_errorString->s.str = (uint8 *)"tls: invalid early data for QUIC connection";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = p_errors_errorString;
      }
      else
      {
        for ( i = 0; i < crypto_tls_cipherSuitesTLS13.len; ++i )
        {
          v10 = crypto_tls_cipherSuitesTLS13.array[i];
          if ( c->cipherSuite == v10->id )
          {
            goto LABEL_x48F4;
          }
        }

        v10 = nullptr;

LABEL_x48F4:
        if ( v10 && (v11 = c->resumptionSecret.array) != nullptr )
        {
          hash = v10->hash;
          if ( hash - 1 >= 19 )
          {
            *(_DWORD *)context = &RTYPE_string;
            *(_DWORD *)&context[4] = &::msg;
            runtime_gopanic(*(interface__0 *)context);
          }

          if ( crypto_digestSizes.len <= hash )
          {
            runtime_panicIndexU();
          }

          lifetime = 1000000000LL * msg->lifetime;
          len = c->resumptionSecret.len;
          cap = c->resumptionSecret.cap;
          v15 = msg->nonce.len;
          v16 = msg->nonce.cap;
          array = msg->nonce.array;
          v18 = crypto_digestSizes.array[hash];
          *(_DWORD *)&context[4] = v11;
          *(_DWORD *)&context[8] = len;
          *(_DWORD *)&context[12] = cap;
          *(_DWORD *)&context[16] = "resumption";
          *(_DWORD *)&context[20] = 10;
          *(_DWORD *)&context[24] = array;
          *(_DWORD *)&context[28] = v15;
          *(_DWORD *)&context[32] = v16;
          *(_slice_uint8 *)&context[40] = crypto_tls__ptr_cipherSuiteTLS13_expandLabel(
                                            v10,
                                            *(_slice_uint8 *)&context[4],
                                            *(string *)&context[16],
                                            *(_slice_uint8 *)&context[24],
                                            v18);
          v43 = *(_DWORD *)&context[44];
          v44 = *(_DWORD *)&context[48];
          v48 = *(uint8 **)&context[40];
          *(_DWORD *)&context[4] = crypto_tls__ptr_Conn_sessionState(c);
          v19 = *(crypto_tls_SessionState_0 **)&context[4];
          *(_DWORD *)(*(_DWORD *)&context[4] + 32) = *(_DWORD *)&context[44];
          v19->secret.cap = v44;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v20 = v48;
            *(_DWORD *)array = v48;
            *((_DWORD *)array + 1) = v19->secret.array;
          }
          else
          {
            v20 = v48;
          }

          session = v19;
          v19->secret.array = v20;
          Time = c->config->Time;
          if ( !Time )
          {
            Time = (func_time_Time)&off_3233FC;
          }

          v22 = ((int (*)(void))*Time)();
          v23 = ((int (__fastcall *)(int, _BYTE *, _DWORD *))loc_8F0AC)(v22, context, src);
          ((void (__fastcall *)(int, _DWORD *, _BYTE *))loc_8F0AC)(v23, src, context);
          *(time_Time *)&context[28] = time_Time_Add(*(time_Time *)context, lifetime);
          v24 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, _DWORD *, _QWORD *))loc_8F0AC)(v24, src, v46);
          if ( v46[0] >= 0LL )
          {
            v25 = v46[1];
          }
          else
          {
            v25 = __PAIR64__((unsigned int)(v46[0] >> 31) >> 31, (LODWORD(v46[0]) >> 30) & 1 | (2 * (v46[0] >> 31)))
                + 59453308800LL;
          }

          v26 = session;
          LODWORD(session->useBy) = v25 - 2006054656;
          HIDWORD(v26->useBy) = __CFADD__((_DWORD)v25, -2006054656) + HIDWORD(v25) - 15;
          v26->ageAdd = msg->ageAdd;
          if ( c->quic )
          {
            v27 = msg->maxEarlyData == -1;
          }
          else
          {
            v27 = 0;
          }

          v26->EarlyData = v27;
          v28 = msg->label.cap;
          v29 = msg->label.array;
          v26->ticket.len = msg->label.len;
          v26->ticket.cap = v28;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)array = v29;
            *((_DWORD *)array + 1) = v26->ticket.array;
          }

          v26->ticket.array = v29;
          quic = c->quic;
          if ( quic && quic->enableSessionEvents )
          {
            ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB4)(0, src);
            src[0] = 9;
            src[6] = v26;
            v31 = c->quic;
            v32 = v31->events.cap;
            v33 = v31->events.len + 1;
            v34 = (crypto_tls_QUICEvent *)v31->events.array;
            if ( v32 < v33 )
            {
              v51 = c->quic;
              *(runtime_slice *)&context[20] = runtime_growslice(
                                                 v34,
                                                 v33,
                                                 v32,
                                                 1,
                                                 (internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent);
              v35 = *(crypto_tls_QUICEvent **)&context[20];
              v36 = *(_DWORD *)&context[24];
              v31 = v51;
              v51->events.cap = *(_DWORD *)&context[28];
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)array = v35;
                *((_DWORD *)array + 1) = v31->events.array;
              }

              v31->events.array = (crypto_tls_QUICEvent_0 *)v35;
              v33 = v36;
              v34 = v35;
            }

            v31->events.len = v33;
            v37 = 28 * v33 - 28;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v50 = (char *)v34 + v37;
              runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_QUICEvent, (char *)v34 + v37, src);
            }

            ((void (*)(void))loc_8F09C)();
            return 0;
          }
          else
          {
            *(_DWORD *)&context[4] = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_ClientSessionState);
            v38 = *(crypto_tls_ClientSessionState_0 **)&context[4];
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v39 = session;
              *(_DWORD *)array = session;
            }
            else
            {
              v39 = session;
            }

            cs = v38;
            v38->session = v39;
            *(string *)&context[4] = crypto_tls__ptr_Conn_clientSessionCacheKey(c);
            if ( *(_DWORD *)&context[8] )
            {
              v40 = c->config;
              Inter = (int (__gostk *)(_DWORD))v40->ClientSessionCache.tab[1].Inter;
              *(_DWORD *)context = v40->ClientSessionCache.data;
              *(_DWORD *)&context[12] = cs;
              *(_DWORD *)&context[4] = Inter(*(_DWORD *)context);
            }

            return 0;
          }
        }
        else
        {
          return crypto_tls__ptr_Conn_sendAlert(c, 80u);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *(error_0 *)&context[8] = crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v9 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v9->s.len = 46;
    v9->s.str = (uint8 *)"tls: received new session ticket from a client";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v9;
  }

  return result;
}
