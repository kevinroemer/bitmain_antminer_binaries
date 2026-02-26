// crypto/tls.tls10MAC
_slice_uint8 __gostk crypto_tls_tls10MAC(
        hash_Hash_0 h,
        _slice_uint8 out,
        _slice_uint8 seq,
        _slice_uint8 header,
        _slice_uint8 data,
        _slice_uint8 extra)
{
  int v6; // r10
  int v7; // r1
  uint8 *v8; // r0
  signed __int32 v9; // r1
  signed __int32 v10; // r2
  uint8 *v11; // [sp+14h] [bp-18h]
  signed __int32 v12; // [sp+18h] [bp-14h]
  signed __int32 v13; // [sp+1Ch] [bp-10h]
  _slice_uint8 result; // [sp+74h] [bp+48h]

  v7 = *(_DWORD *)(v6 + 8);
  ((void (*)(void))h.tab[1].Inter)();
  ((void (*)(void))h.tab[1].Fun[0])();
  ((void (*)(void))h.tab[1].Fun[0])();
  ((void (*)(void))h.tab[1].Fun[0])();
  ((void (*)(void))h.tab[1].Hash)();
  v8 = v11;
  v9 = v12;
  v10 = v13;
  if ( extra.array )
  {
    ((void (*)(void))h.tab[1].Fun[0])();
    v8 = v11;
    v9 = v12;
    v10 = v13;
  }

  result.array = v8;
  result.len = v9;
  result.cap = v10;
  return result;
}
