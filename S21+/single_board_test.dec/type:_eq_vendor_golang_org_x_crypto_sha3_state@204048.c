// type:.eq.vendor/golang.org/x/crypto/sha3.state
bool __gostk type__eq_vendor_golang_org_x_crypto_sha3_state(
        vendor_golang_org_x_crypto_sha3_state *p,
        vendor_golang_org_x_crypto_sha3_state *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->rate != p->rate )
  {
    return 0;
  }

  if ( p->dsbyte != q->dsbyte )
  {
    return 0;
  }

  if ( q->i != p->i )
  {
    return 0;
  }

  if ( q->n != p->n )
  {
    return 0;
  }

  if ( q->outputLen != p->outputLen )
  {
    return 0;
  }

  if ( q->state != p->state )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
