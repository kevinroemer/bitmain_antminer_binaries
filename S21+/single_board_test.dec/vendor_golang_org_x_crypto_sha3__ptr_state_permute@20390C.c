// vendor/golang.org/x/crypto/sha3.(*state).permute
void __gostk vendor_golang_org_x_crypto_sha3__ptr_state_permute(vendor_golang_org_x_crypto_sha3_state *d)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_crypto_sha3_spongeDirection state; // r3
  unsigned __int32 v4; // r1
  signed __int32 rate; // r1
  _slice_uint8 dst; // [sp+4h] [bp-28h]
  _slice_uint8 x; // [sp+10h] [bp-1Ch]
  _slice_uint8 y; // [sp+1Ch] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  state = d->state;
  if ( state )
  {
    if ( state == 1 )
    {
      vendor_golang_org_x_crypto_sha3_keccakF1600((uint64 (*)[25])d);
      d->i = 0;
      if ( d->rate > 168u )
      {
        rate = d->rate;
        runtime_panicSliceAlen();
      }

      runtime_memmove();
    }
  }
  else
  {
    v4 = d->rate;
    if ( v4 > 168 )
    {
      runtime_panicSliceAlen();
    }

    dst.array = (uint8 *)d;
    *(_QWORD *)&dst.len = 858993459400LL;
    x.array = (uint8 *)d;
    *(_QWORD *)&x.len = 858993459400LL;
    y.array = d->storage;
    *(_QWORD *)&y.len = v4 | 0xA800000000LL;
    crypto_subtle_XORBytes(dst, x, y);
    d->n = 0;
    vendor_golang_org_x_crypto_sha3_keccakF1600((uint64 (*)[25])d);
  }
}
