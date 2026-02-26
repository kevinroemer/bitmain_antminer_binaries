// crypto/subtle.XORBytes
int __gostk crypto_subtle_XORBytes(_slice_uint8 dst, _slice_uint8 x, _slice_uint8 y)
{
  int v3; // r10
  int v4; // r1
  int len; // r2
  interface__0 dstb; // [sp+4h] [bp-14h]
  int n; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = y.len;
  if ( y.len >= x.len )
  {
    len = x.len;
  }

  if ( !len )
  {
    return 0;
  }

  if ( dst.len < len )
  {
    dstb._type = (internal_abi_Type *)&RTYPE_string;
    dstb.data = &sSubtleXorbytes;
    runtime_gopanic(dstb);
  }

  if ( !dst.len )
  {
    runtime_panicIndex();
  }

  if ( !x.len )
  {
    runtime_panicIndex();
  }

  if ( !y.len )
  {
    runtime_panicIndex();
  }

  n = len;
  crypto_subtle_xorBytes(dst.array, x.array, y.array, len);
  return n;
}
