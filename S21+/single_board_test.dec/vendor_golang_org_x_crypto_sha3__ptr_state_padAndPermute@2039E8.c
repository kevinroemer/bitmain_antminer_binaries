// vendor/golang.org/x/crypto/sha3.(*state).padAndPermute
void __gostk vendor_golang_org_x_crypto_sha3__ptr_state_padAndPermute(vendor_golang_org_x_crypto_sha3_state *d)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 n; // r0
  uint8 *storage; // r3
  signed __int32 v5; // r0
  signed __int32 rate; // r4
  signed __int32 v7; // r1
  signed __int32 v8; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  n = d->n;
  if ( n >= 168 )
  {
    runtime_panicIndex();
  }

  storage = d->storage;
  d->storage[n] = d->dsbyte;
  ++d->n;
  while ( 1 )
  {
    v5 = d->n;
    rate = d->rate;
    if ( rate <= v5 )
    {
      break;
    }

    if ( (unsigned int)v5 >= 168 )
    {
      runtime_panicIndex();
    }

    storage[v5] = 0;
    ++d->n;
  }

  if ( (unsigned int)(rate - 1) >= 168 )
  {
    runtime_panicIndex();
  }

  storage[rate - 1] ^= 128u;
  vendor_golang_org_x_crypto_sha3__ptr_state_permute(d);
  d->state = 1;
  d->n = d->rate;
  if ( d->rate > 168u )
  {
    v7 = d->rate;
    runtime_panicSliceAlen();
  }

  v8 = d->rate;
  runtime_memmove();
}
