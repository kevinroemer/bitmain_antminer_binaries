// crypto/tls.finishedHash.clientSum
_slice_uint8 __gostk crypto_tls_finishedHash_clientSum(crypto_tls_finishedHash_0 h, _slice_uint8 masterSecret)
{
  int v2; // r10
  int v3; // r1
  crypto_tls_finishedHash_0 et; // [sp+4h] [bp-44h]
  _slice_uint8 v5; // [sp+38h] [bp-10h]
  uint8 *data; // [sp+44h] [bp-4h]
  _slice_uint8 result; // [sp+8Ch] [bp+44h]

  v3 = *(_DWORD *)(v2 + 8);
  et.server.data = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 12, 12);
  data = (uint8 *)et.server.data;
  ((void (*)(void))loc_8F06C)();
  v5 = crypto_tls_finishedHash_Sum(et);
  (*(void (__gostk **)(uint8 *, int, int, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32))h.prf)(
    data,
    12,
    12,
    masterSecret.array,
    masterSecret.len,
    masterSecret.cap,
    crypto_tls_clientFinishedLabel.array,
    crypto_tls_clientFinishedLabel.len,
    crypto_tls_clientFinishedLabel.cap,
    v5.array,
    v5.len,
    v5.cap);
  result.array = data;
  result.len = 12;
  result.cap = 12;
  return result;
}
