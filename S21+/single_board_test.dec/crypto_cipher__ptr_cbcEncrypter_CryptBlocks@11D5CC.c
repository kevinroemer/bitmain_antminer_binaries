// crypto/cipher.(*cbcEncrypter).CryptBlocks
void __gostk crypto_cipher__ptr_cbcEncrypter_CryptBlocks(
        crypto_cipher_cbcEncrypter_0 *x,
        _slice_uint8 dst,
        _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r2
  int v6; // r1
  signed __int32 v7; // r0
  uint8 *array; // r3
  uint8 *v9; // r4
  crypto_cipher_cbcEncrypter_0 *v10; // r5
  __int64 v11; // r6
  uint8 *v12; // r8
  unsigned __int32 cap; // r9
  unsigned __int32 v14; // r12
  unsigned __int32 blockSize; // r1
  unsigned int v16; // r1
  signed __int32 v17; // r6
  int v18; // r0
  int v19; // r0
  _slice_uint8 dsta; // [sp+4h] [bp-40h]
  void *dstb; // [sp+4h] [bp-40h]
  uint8 *dstc; // [sp+4h] [bp-40h]
  interface__0 dstd; // [sp+4h] [bp-40h]
  interface__0 dste; // [sp+4h] [bp-40h]
  interface__0 dstf; // [sp+4h] [bp-40h]
  _slice_uint8 v26; // [sp+10h] [bp-34h]
  _slice_uint8 y; // [sp+1Ch] [bp-28h]
  unsigned __int32 dst_cap_0; // [sp+2Ch] [bp-18h]
  unsigned __int32 dst_len_0; // [sp+30h] [bp-14h]
  unsigned __int32 src_len_0; // [sp+34h] [bp-10h]
  signed __int32 src_cap_0; // [sp+38h] [bp-Ch]
  uint8 *dst_array_0; // [sp+3Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !x->blockSize )
  {
LABEL_xD854:
    runtime_panicdivide();
  }

  runtime_udiv();
  len = src.len;
  if ( (v6 ^ (src.len >> 31)) != src.len >> 31 )
  {
LABEL_xD840:
    dstf._type = (internal_abi_Type *)&RTYPE_string;
    dstf.data = &sCryptoCipherIn;
    runtime_gopanic(dstf);
    goto LABEL_xD854;
  }

  v7 = dst.len;
  if ( dst.len < src.len )
  {
LABEL_xD82C:
    dste._type = (internal_abi_Type *)&RTYPE_string;
    dste.data = "\nl1";
    runtime_gopanic(dste);
    goto LABEL_xD840;
  }

  if ( !src.len )
  {
    array = dst.array;
    v9 = src.array;
    goto LABEL_xD678;
  }

  array = dst.array;
  v9 = src.array;
  if ( dst.array != src.array && &src.array[src.len - 1] >= dst.array )
  {
    if ( &dst.array[src.len - 1] < src.array )
    {
      v9 = src.array;
      goto LABEL_xD678;
    }

    dstd._type = (internal_abi_Type *)&RTYPE_string;
    dstd.data = "aY1";
    runtime_gopanic(dstd);
    goto LABEL_xD82C;
  }

LABEL_xD678:
  v10 = x;
  v11 = *(_QWORD *)&x->iv.len;
  v12 = x->iv.array;
  cap = src.cap;
  v14 = dst.cap;
  while ( len )
  {
    blockSize = v10->blockSize;
    if ( v14 < blockSize )
    {
      runtime_panicSliceAcap();
    }

    if ( cap < blockSize )
    {
      runtime_panicSliceAcap();
    }

    dst_array_0 = array;
    src_cap_0 = cap;
    src_len_0 = len;
    dst_cap_0 = v14;
    dst_len_0 = v7;
    dsta.array = array;
    *(_QWORD *)&dsta.len = __PAIR64__(v14, blockSize);
    v26.array = v9;
    *(_QWORD *)&v26.len = __PAIR64__(cap, blockSize);
    y.array = v12;
    *(_QWORD *)&y.len = v11;
    crypto_subtle_XORBytes(dsta, v26, y);
    if ( dst_cap_0 < x->blockSize )
    {
      runtime_panicSliceAcap();
    }

    dstb = x->b.data;
    ((void (__fastcall *)(crypto_cipher_cbcEncrypter_0 *))x->b.tab[1].Type)(x);
    v16 = x->blockSize;
    if ( dst_cap_0 < v16 )
    {
      runtime_panicSliceAcap();
    }

    if ( src_len_0 < v16 )
    {
      v19 = x->blockSize;
      runtime_panicSliceB();
    }

    if ( dst_len_0 < v16 )
    {
      v18 = x->blockSize;
      runtime_panicSliceB();
    }

    v14 = dst_cap_0 - v16;
    v12 = dst_array_0;
    len = src_len_0 - v16;
    array = &dst_array_0[v16 & ((int)(v16 - dst_cap_0) >> 31)];
    cap -= v16;
    v9 += v16 & ((int)(v16 - src_cap_0) >> 31);
    HIDWORD(v11) = dst_cap_0;
    v7 = dst_len_0 - v16;
    v10 = x;
    LODWORD(v11) = x->blockSize;
  }

  if ( (int)v11 >= v10->iv.len )
  {
    v17 = v10->iv.len;
  }

  if ( v12 != v10->iv.array )
  {
    dstc = v10->iv.array;
    runtime_memmove();
  }
}
