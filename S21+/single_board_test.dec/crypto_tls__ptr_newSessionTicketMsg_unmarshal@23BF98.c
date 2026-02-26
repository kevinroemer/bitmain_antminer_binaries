// crypto/tls.(*newSessionTicketMsg).unmarshal
bool __gostk crypto_tls__ptr_newSessionTicketMsg_unmarshal(crypto_tls_newSessionTicketMsg *m, _slice_uint8 data)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_newSessionTicketMsg *v5; // r2
  uint8 *v6; // r0

  v4 = *(_DWORD *)(v3 + 8);
  if ( data.len < 10 )
  {
    return 0;
  }

  if ( ((data.array[1] << 16) | (data.array[2] << 8) | data.array[3]) != data.len - 4 )
  {
    return 0;
  }

  if ( data.array[9] + (data.array[8] << 8) != data.len - 10 )
  {
    return 0;
  }

  v5 = m;
  m->ticket.len = data.len - 10;
  m->ticket.cap = data.cap - 10;
  v6 = &data.array[((10 - data.cap) >> 31) & 0xA];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v6;
    v2[1] = v5->ticket.array;
  }

  v5->ticket.array = v6;
  return 1;
}
