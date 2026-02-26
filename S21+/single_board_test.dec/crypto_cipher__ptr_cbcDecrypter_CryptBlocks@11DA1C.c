// crypto/cipher.(*cbcDecrypter).CryptBlocks
void __gostk crypto_cipher__ptr_cbcDecrypter_CryptBlocks(
        crypto_cipher_cbcDecrypter_0 *x,
        _slice_uint8 dst,
        _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r4
  int v6; // r1
  bool v7; // zf
  uint8 *array; // r3
  uint8 *v9; // r5
  int v10; // r0
  unsigned int v11; // r6
  crypto_cipher_cbcDecrypter_0 *v12; // r7
  unsigned __int32 cap; // r2
  signed __int32 v14; // r9
  _DWORD *v15; // r8
  crypto_cipher_cbcDecrypter_0 *v16; // r0
  signed __int32 v17; // r2
  uint8 *v18; // r3
  uint8 *v19; // r4
  signed __int32 v20; // r5
  signed __int32 v21; // r6
  _slice_uint8 dsta; // [sp+4h] [bp-40h]
  _slice_uint8 dstb; // [sp+4h] [bp-40h]
  interface__0 dstc; // [sp+4h] [bp-40h]
  interface__0 dstd; // [sp+4h] [bp-40h]
  interface__0 dste; // [sp+4h] [bp-40h]
  _slice_uint8 v27; // [sp+10h] [bp-34h]
  _slice_uint8 v28; // [sp+10h] [bp-34h]
  _slice_uint8 y; // [sp+1Ch] [bp-28h]
  int start; // [sp+2Ch] [bp-18h]
  unsigned int end; // [sp+34h] [bp-10h]
  char *v32; // [sp+38h] [bp-Ch]
  int blockSize; // [sp+3Ch] [bp-8h]
  unsigned __int32 v34; // [sp+3Ch] [bp-8h]
  uint8 *v35; // [sp+40h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !x->blockSize )
  {
LABEL_xDFC:
    runtime_panicdivide();
  }

  blockSize = x->blockSize;
  len = src.len;
  runtime_udiv();
  if ( (v6 ^ ((int)len >> 31)) != (int)len >> 31 )
  {
LABEL_xDE8:
    dste._type = (internal_abi_Type *)&RTYPE_string;
    dste.data = &sCryptoCipherIn;
    runtime_gopanic(dste);
    goto LABEL_xDFC;
  }

  if ( dst.len < src.len )
  {
LABEL_xDD4:
    dstd._type = (internal_abi_Type *)&RTYPE_string;
    dstd.data = "\nl1";
    runtime_gopanic(dstd);
    goto LABEL_xDE8;
  }

  v7 = src.len == 0;
  if ( !src.len )
  {
    array = dst.array;
    v9 = src.array;
    goto LABEL_xAD8;
  }

  array = dst.array;
  v9 = src.array;
  if ( dst.array == src.array )
  {
    v7 = src.len == 0;
    goto LABEL_xAD8;
  }

  if ( &src.array[src.len - 1] >= dst.array )
  {
    if ( &dst.array[src.len - 1] < src.array )
    {
      v7 = src.len == 0;
      v9 = src.array;
      goto LABEL_xAD8;
    }

    dstc._type = (internal_abi_Type *)&RTYPE_string;
    dstc.data = "aY1";
    runtime_gopanic(dstc);
    goto LABEL_xDD4;
  }

  v7 = src.len == 0;

LABEL_xAD8:
  if ( !v7 )
  {
    v10 = src.len - blockSize;
    v11 = src.len - blockSize - blockSize;
    if ( src.len < (unsigned int)(src.len - blockSize) )
    {
      runtime_panicSliceB();
    }

    v12 = x;
    cap = src.cap;
    if ( x->tmp.len <= blockSize )
    {
      v14 = x->tmp.len;
    }

    if ( x->tmp.array != &v9[v10 & ((v10 - src.cap) >> 31)] )
    {
      runtime_memmove();
      v10 = src.len - blockSize;
      cap = src.cap;
      array = dst.array;
      len = src.len;
      v9 = src.array;
      v11 = src.len - blockSize - blockSize;
      v12 = x;
    }

    v15 = (_DWORD *)dst.cap;
    while ( v10 > 0 )
    {
      if ( (unsigned int)v15 < len )
      {
        runtime_panicSliceAcap();
      }

      if ( len < v10 )
      {
        runtime_panicSliceB();
      }

      if ( cap < len )
      {
        runtime_panicSliceAcap();
      }

      end = v10;
      v34 = len - v10;
      v32 = (char *)v15 - v10;
      v35 = &array[v10 & ((v10 - (int)v15) >> 31)];
      start = v11;
      ((void (__gostk *)(void *, uint8 *, unsigned __int32, int, uint8 *, unsigned __int32, unsigned __int32))v12->b.tab[1].Inter)(
        v12->b.data,
        v35,
        len - v10,
        (int)v15 - v10,
        &v9[v10 & ((int)(v10 - cap) >> 31)],
        len - v10,
        cap - v10);
      if ( v11 > end )
      {
        runtime_panicSliceB();
      }

      dsta.array = v35;
      *(_QWORD *)&dsta.len = __PAIR64__((unsigned int)v32, v34);
      v27.array = v35;
      *(_QWORD *)&v27.len = __PAIR64__((unsigned int)v32, v34);
      y.array = &src.array[v11 & ((int)(v11 - src.cap) >> 31)];
      y.len = end - v11;
      y.cap = src.cap - v11;
      crypto_subtle_XORBytes(dsta, v27, y);
      v12 = x;
      v11 -= x->blockSize;
      cap = src.cap;
      array = dst.array;
      v9 = src.array;
      v15 = (_DWORD *)dst.cap;
      v10 = start;
      len = end;
    }

    if ( (unsigned int)v15 < len )
    {
      runtime_panicSliceAcap();
    }

    if ( len < v10 )
    {
      runtime_panicSliceB();
    }

    if ( cap < len )
    {
      runtime_panicSliceAcap();
    }

    ((void (__gostk *)(void *, uint8 *, unsigned __int32, _DWORD *, uint8 *, unsigned __int32, unsigned __int32))v12->b.tab[1].Inter)(
      v12->b.data,
      array,
      len,
      v15,
      v9,
      len,
      cap);
    dstb.array = dst.array;
    *(_QWORD *)&dstb.len = __PAIR64__(dst.cap, len);
    v28.array = dst.array;
    *(_QWORD *)&v28.len = __PAIR64__(dst.cap, len);
    crypto_subtle_XORBytes(dstb, v28, x->iv);
    v16 = x;
    v17 = x->tmp.cap;
    v18 = x->tmp.array;
    v19 = x->iv.array;
    v20 = x->iv.len;
    v21 = x->iv.cap;
    x->iv.len = x->tmp.len;
    x->iv.cap = v17;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v15 = v18;
      v15[1] = v16->iv.array;
      v15[2] = v19;
      v15[3] = v16->tmp.array;
    }

    v16->iv.array = v18;
    v16->tmp.len = v20;
    v16->tmp.cap = v21;
    v16->tmp.array = v19;
  }
}
