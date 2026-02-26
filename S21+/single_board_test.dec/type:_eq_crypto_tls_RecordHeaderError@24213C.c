// type:.eq.crypto/tls.RecordHeaderError
bool __gostk type__eq_crypto_tls_RecordHeaderError(
        crypto_tls_RecordHeaderError_0 *p,
        crypto_tls_RecordHeaderError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *tab; // [sp+4h] [bp-10h]
  void *y; // [sp+Ch] [bp-8h]
  char v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Msg.len != p->Msg.len )
  {
    return 0;
  }

  str = q->Msg.str;
  tab = p->Msg.str;
  y = (void *)p->Msg.len;
  runtime_memequal();
  if ( !v8 )
  {
    return 0;
  }

  runtime_memequal();
  return p->Conn.tab == q->Conn.tab && runtime_ifaceeq(p->Conn.tab, p->Conn.data, q->Conn.data);
}
