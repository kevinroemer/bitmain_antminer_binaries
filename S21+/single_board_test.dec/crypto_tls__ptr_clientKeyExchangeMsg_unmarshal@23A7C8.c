// crypto/tls.(*clientKeyExchangeMsg).unmarshal
bool __gostk crypto_tls__ptr_clientKeyExchangeMsg_unmarshal(crypto_tls_clientKeyExchangeMsg *m, _slice_uint8 data)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_clientKeyExchangeMsg *v5; // r2
  uint8 *v6; // r0

  v4 = *(_DWORD *)(v3 + 8);
  if ( data.len < 4 )
  {
    return 0;
  }

  if ( ((data.array[1] << 16) | (data.array[2] << 8) | data.array[3]) != data.len - 4 )
  {
    return 0;
  }

  v5 = m;
  m->ciphertext.len = data.len - 4;
  m->ciphertext.cap = data.cap - 4;
  v6 = &data.array[((4 - data.cap) >> 31) & 4];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v6;
    v2[1] = v5->ciphertext.array;
  }

  v5->ciphertext.array = v6;
  return 1;
}
