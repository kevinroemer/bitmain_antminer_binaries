// type:.eq.crypto/x509.rfc2821Mailbox
bool __gostk type__eq_crypto_x509_rfc2821Mailbox(crypto_x509_rfc2821Mailbox *p, crypto_x509_rfc2821Mailbox *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+4h] [bp-10h]
  uint8 *v7; // [sp+8h] [bp-Ch]
  uint8 *v8; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v10; // [sp+Ch] [bp-8h]
  bool v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->local.len != q->local.len )
  {
    return 0;
  }

  if ( p->domain.len != q->domain.len )
  {
    return 0;
  }

  str = p->local.str;
  v7 = q->local.str;
  len = p->local.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  v6 = p->domain.str;
  v8 = q->domain.str;
  v10 = p->domain.len;
  runtime_memequal();
  return v11;
}
