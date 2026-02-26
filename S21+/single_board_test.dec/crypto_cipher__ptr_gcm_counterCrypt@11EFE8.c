// crypto/cipher.(*gcm).counterCrypt
void __gostk crypto_cipher__ptr_gcm_counterCrypt(
        crypto_cipher_gcm_0 *g,
        _slice_uint8 out,
        _slice_uint8 in,
        uint8 (*counter)[16])
{
  int v4; // r10
  int v5; // r1
  _16_uint8 *p__16_uint8; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  __int64 v10; // r4
  uint8 *v11; // r6
  int v12; // r11
  int v13; // r11
  _slice_uint8 typ; // [sp+4h] [bp-44h]
  _slice_uint8 typa; // [sp+4h] [bp-44h]
  _slice_uint8 x; // [sp+10h] [bp-38h]
  _slice_uint8 xa; // [sp+10h] [bp-38h]
  _slice_uint8 y; // [sp+1Ch] [bp-2Ch]
  _slice_uint8 ya; // [sp+1Ch] [bp-2Ch]
  signed __int32 in_cap_0; // [sp+34h] [bp-14h]
  signed __int32 in_len_0; // [sp+38h] [bp-10h]
  uint8 *in_array_0; // [sp+3Ch] [bp-Ch]
  uint8 *v23; // [sp+44h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  p__16_uint8 = (_16_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
  v23 = (uint8 *)p__16_uint8;
  len = in.len;
  cap = in.cap;
  array = in.array;
  v10 = *(_QWORD *)&out.len;
  v11 = out.array;
  while ( 1 )
  {
    in_array_0 = array;
    in_len_0 = len;
    in_cap_0 = cap;
    if ( len < 16 )
    {
      break;
    }

    v12 = (*counter)[0];
    ((void (__gostk *)(void *, uint8 *, int, int, uint8 *, int, int))g->cipher.tab[1].Type)(
      g->cipher.data,
      (uint8 *)p__16_uint8,
      16,
      16,
      (uint8 *)counter,
      16,
      16);
    crypto_cipher_gcmInc32(counter);
    typ.array = v11;
    *(_QWORD *)&typ.len = v10;
    x.array = in_array_0;
    *(_QWORD *)&x.len = __PAIR64__(in_cap_0, in_len_0);
    y.array = v23;
    *(_QWORD *)&y.len = 68719476752LL;
    crypto_subtle_XORBytes(typ, x, y);
    if ( (unsigned int)v10 < 16 )
    {
      runtime_panicSliceB();
    }

    v11 += ((16 - HIDWORD(v10)) >> 31) & 0x10;
    LODWORD(v10) = v10 - 16;
    HIDWORD(v10) -= 16;
    array = &in_array_0[((16 - in_cap_0) >> 31) & 0x10];
    cap = in_cap_0 - 16;
    len = in_len_0 - 16;
    p__16_uint8 = (_16_uint8 *)v23;
  }

  if ( len )
  {
    v13 = (*counter)[0];
    ((void (__gostk *)(void *, uint8 *, int, int, uint8 *, int, int))g->cipher.tab[1].Type)(
      g->cipher.data,
      (uint8 *)p__16_uint8,
      16,
      16,
      (uint8 *)counter,
      16,
      16);
    crypto_cipher_gcmInc32(counter);
    typa.array = v11;
    *(_QWORD *)&typa.len = v10;
    xa.array = in_array_0;
    *(_QWORD *)&xa.len = __PAIR64__(in_cap_0, in_len_0);
    ya.array = v23;
    *(_QWORD *)&ya.len = 68719476752LL;
    crypto_subtle_XORBytes(typa, xa, ya);
  }
}
