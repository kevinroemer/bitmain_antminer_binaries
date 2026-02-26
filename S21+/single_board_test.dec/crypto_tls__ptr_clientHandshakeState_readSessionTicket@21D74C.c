// crypto/tls.(*clientHandshakeState).readSessionTicket
error_0 __gostk crypto_tls__ptr_clientHandshakeState_readSessionTicket(crypto_tls_clientHandshakeState_0 *hs)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r2
  uint8 *v5; // r1
  crypto_tls_clientHandshakeState_0 *v6; // r3
  string format; // [sp+4h] [bp-38h]
  string format_4; // [sp+8h] [bp-34h]
  _DWORD *format_4a; // [sp+8h] [bp-34h]
  _slice_interface__0 v10; // [sp+Ch] [bp-30h]
  retval_211910 Handshake; // [sp+10h] [bp-2Ch]
  crypto_tls_Conn_0 *c; // [sp+28h] [bp-14h]
  interface__0 r0; // [sp+2Ch] [bp-10h] BYREF
  RTYPE *v14; // [sp+34h] [bp-8h]
  error_0 result; // [sp+44h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !hs->serverHello->ticketSupported )
  {
    return 0;
  }

  if ( hs->hello->ticketSupported )
  {
    c = hs->c;
    format_4.str = (uint8 *)go_itab__ptr_crypto_tls_finishedHash_comma_crypto_tls_transcriptHash;
    format_4.len = (__int32)&hs->finishedHash;
    Handshake = crypto_tls__ptr_Conn_readHandshake(hs->c, (crypto_tls_transcriptHash_0)format_4);
    if ( Handshake._r1.tab )
    {
      return Handshake._r1;
    }

    else if ( Handshake._r0._type == &RTYPE__ptr_crypto_tls_newSessionTicketMsg )
    {
      v4 = *((_DWORD *)Handshake._r0.data + 2);
      v5 = *(uint8 **)Handshake._r0.data;
      v6 = hs;
      hs->ticket.len = *((_DWORD *)Handshake._r0.data + 1);
      hs->ticket.cap = v4;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v5;
        v1[1] = v6->ticket.array;
      }

      v6->ticket.array = v5;
      return 0;
    }
    else
    {
      crypto_tls__ptr_Conn_sendAlert(c, 10u);
      ((void (__fastcall *)(_DWORD, interface__0 *))loc_8ECC0)(0, &r0);
      r0 = Handshake._r0;
      v14 = &RTYPE__ptr_crypto_tls_newSessionTicketMsg;
      format.str = (uint8 *)"tls: received unexpected handshake message of type %T when waiting for %T";
      format.len = 73;
      v10.array = &r0;
      *(_QWORD *)&v10.len = 8589934594LL;
      return fmt_Errorf(format, v10);
    }
  }
  else
  {
    crypto_tls__ptr_Conn_sendAlert(hs->c, 47u);
    format_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    format_4a[1] = 43;
    *format_4a = "tls: server sent unrequested session ticket";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = format_4a;
  }

  return result;
}
