// crypto/tls.finishedHash.Sum
_slice_uint8 __gostk crypto_tls_finishedHash_Sum(crypto_tls_finishedHash_0 h)
{
  int v1; // r10
  int v2; // r1
  void *v3; // [sp+10h] [bp-10h]
  uint8 *v4; // [sp+14h] [bp-Ch]
  int v5; // [sp+14h] [bp-Ch]
  signed __int32 v6; // [sp+18h] [bp-8h]
  signed __int32 v7; // [sp+1Ch] [bp-4h]
  _slice_uint8 result; // [sp+58h] [bp+38h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( h.version < 771u )
  {
    v3 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 36);
    v5 = ((int (__gostk *)(void *, void *, _DWORD, int))h.clientMD5.tab[1].Hash)(h.clientMD5.data, v3, 0, 36);
    result.array = (uint8 *)((int (__gostk *)(void *, int))h.client.tab[1].Hash)(h.client.data, v5);
  }
  else
  {
    ((void (*)(void))h.client.tab[1].Hash)();
    result.array = v4;
  }

  result.len = v6;
  result.cap = v7;
  return result;
}
