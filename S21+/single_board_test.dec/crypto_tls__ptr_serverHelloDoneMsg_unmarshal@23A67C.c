// crypto/tls.(*serverHelloDoneMsg).unmarshal
bool __gostk crypto_tls__ptr_serverHelloDoneMsg_unmarshal(crypto_tls_serverHelloDoneMsg *m, _slice_uint8 data)
{
  return data.len == 4;
}
