// crypto/tls.(*newSessionTicketMsg).marshal
retval_23BE30 __gostk crypto_tls__ptr_newSessionTicketMsg_marshal(crypto_tls_newSessionTicketMsg *m)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 v3; // r1
  uint8 *v4; // r2
  __int16 v5; // r4
  uint8 *v6; // [sp+10h] [bp-10h]
  signed __int32 len; // [sp+18h] [bp-8h]
  retval_23BE30 result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  len = m->ticket.len;
  v6 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len + 10, len + 10);
  v3 = len + 10;
  if ( len == -10 )
  {
    runtime_panicIndex();
  }

  v4 = v6;
  *v6 = 4;
  if ( v3 <= 1 )
  {
    runtime_panicIndex();
  }

  v5 = len + 6;
  v6[1] = (unsigned int)(len + 6) >> 16;
  if ( v3 <= 2 )
  {
    runtime_panicIndex();
  }

  v6[2] = HIBYTE(v5);
  if ( v3 <= 3 )
  {
    runtime_panicIndex();
  }

  v6[3] = v5;
  if ( v3 <= 8 )
  {
    runtime_panicIndex();
  }

  v6[8] = BYTE1(len);
  if ( v3 <= 9 )
  {
    runtime_panicIndex();
  }

  v6[9] = len;
  m->ticket.len;
  if ( m->ticket.array != &v6[(-len >> 31) & 0xA] )
  {
    runtime_memmove();
    v3 = len + 10;
    v4 = v6;
  }

  result._r0.array = v4;
  result._r0.len = v3;
  result._r0.cap = v3;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
