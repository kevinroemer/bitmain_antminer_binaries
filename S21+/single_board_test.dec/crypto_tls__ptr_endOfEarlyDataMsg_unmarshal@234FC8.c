// crypto/tls.(*endOfEarlyDataMsg).unmarshal
bool __gostk crypto_tls__ptr_endOfEarlyDataMsg_unmarshal(crypto_tls_endOfEarlyDataMsg *m, _slice_uint8 data)
{
  return data.len == 4;
}
