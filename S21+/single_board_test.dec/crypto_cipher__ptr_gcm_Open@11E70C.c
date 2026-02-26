// crypto/cipher.(*gcm).Open
retval_11E70C __gostk crypto_cipher__ptr_gcm_Open(
        crypto_cipher_gcm_0 *g,
        _slice_uint8 dst,
        _slice_uint8 nonce,
        _slice_uint8 ciphertext,
        _slice_uint8 data)
{
  int v5; // r10
  int v6; // r1
  signed __int32 tagSize; // r1
  int v8; // r2
  char *v9; // r1
  unsigned __int32 len; // r0
  signed __int32 v11; // r1
  unsigned __int32 v12; // r2
  signed __int32 v13; // r3
  uint8 *array; // r4
  uint8 *v15; // r5
  signed __int32 cap; // r6
  uint8 *v17; // r7
  unsigned __int32 v18; // r8
  uint8 *v19; // r0
  int v20; // r12
  int v21; // r3
  unsigned __int8 v22; // lr
  unsigned int v23; // r3
  char v24; // r2
  int v25; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-60h]
  internal_abi_Type *typa; // [sp+4h] [bp-60h]
  interface__0 typb; // [sp+4h] [bp-60h]
  interface__0 typc; // [sp+4h] [bp-60h]
  interface__0 typd; // [sp+4h] [bp-60h]
  uint8 *counter; // [sp+8h] [bp-5Ch]
  _slice_uint8 countera; // [sp+8h] [bp-5Ch]
  _slice_uint8 counterb; // [sp+8h] [bp-5Ch]
  _slice_uint8 nonce_8; // [sp+14h] [bp-50h]
  uint8 *nonce_8a; // [sp+14h] [bp-50h]
  _slice_uint8 nonce_8b; // [sp+14h] [bp-50h]
  _BYTE v37[15]; // [sp+30h] [bp-34h] BYREF
  char v38; // [sp+3Fh] [bp-25h] BYREF
  signed __int32 ciphertext_len_0; // [sp+40h] [bp-24h]
  signed __int32 v40; // [sp+44h] [bp-20h]
  signed __int32 v41; // [sp+48h] [bp-1Ch]
  signed __int32 v42; // [sp+4Ch] [bp-18h]
  signed __int32 v43; // [sp+50h] [bp-14h]
  uint8 *v44; // [sp+54h] [bp-10h]
  uint8 *v45; // [sp+58h] [bp-Ch]
  _16_uint8 *p__16_uint8; // [sp+5Ch] [bp-8h]
  uint8 (*counterBlock)[16]; // [sp+60h] [bp-4h]
  retval_11E70C result; // [sp+9Ch] [bp+38h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( nonce.len != g->nonceSize )
  {
LABEL_xEB98:
    typd._type = (internal_abi_Type *)&RTYPE_string;
    typd.data = &sCryptoCipherIn_2;
    runtime_gopanic(typd);
  }

  tagSize = g->tagSize;
  if ( tagSize < 12 )
  {
    typc._type = (internal_abi_Type *)&RTYPE_string;
    typc.data = &sCryptoCipherIn_1;
    runtime_gopanic(typc);
    goto LABEL_xEB98;
  }

  if ( ciphertext.len < tagSize )
  {
    goto LABEL_xEA80;
  }

  typ = (internal_abi_Type *)g->cipher.data;
  ((void (*)(void))g->cipher.tab->Fun[0])();
  v8 = g->tagSize;
  if ( (unsigned __int64)(4294967294LL * (int)counter + v8) >> 32 < (unsigned int)(ciphertext.len >> 31)
    || (unsigned __int64)(4294967294LL * (int)counter + v8) >> 32 == ciphertext.len >> 31
    && (unsigned int)(-2 * (_DWORD)counter + v8) < ciphertext.len )
  {
    goto LABEL_xEA80;
  }

  if ( ciphertext.len < (unsigned int)(ciphertext.len - v8) )
  {
    runtime_panicSliceB();
  }

  ciphertext_len_0 = ciphertext.len - v8;
  v43 = ciphertext_len_0 & ((ciphertext_len_0 - ciphertext.cap) >> 31);
  counterBlock = (uint8 (*)[16])runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
  p__16_uint8 = (_16_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
  crypto_cipher__ptr_gcm_deriveCounter(g, counterBlock, nonce);
  typa = (internal_abi_Type *)g->cipher.data;
  ((void (__fastcall *)(crypto_cipher_gcm_0 *))g->cipher.tab[1].Type)(g);
  crypto_cipher_gcmInc32(counterBlock);
  v9 = v37;
  do
  {
    *v9++ = 0;
  }
  while ( (int)v9 <= (int)&v38 );

  countera.array = v37;
  *(_QWORD *)&countera.len = 68719476752LL;
  nonce_8.array = ciphertext.array;
  *(_QWORD *)&nonce_8.len = __PAIR64__(ciphertext.cap, ciphertext_len_0);
  crypto_cipher__ptr_gcm_auth(g, countera, nonce_8, data, p__16_uint8);
  len = dst.len;
  v11 = ciphertext_len_0;
  v12 = dst.len + ciphertext_len_0;
  v40 = dst.len + ciphertext_len_0;
  v13 = ciphertext.len - ciphertext_len_0;
  array = ciphertext.array;
  v15 = &ciphertext.array[v43];
  cap = dst.cap;
  if ( dst.cap < dst.len + ciphertext_len_0 )
  {
    v41 = ciphertext.len - ciphertext_len_0;
    v44 = &ciphertext.array[v43];
    nonce_8a = (uint8 *)runtime_makeslicecopy(
                          (internal_abi_Type *)&RTYPE_uint8,
                          dst.len + ciphertext_len_0,
                          dst.len,
                          dst.array);
    v11 = ciphertext_len_0;
    v12 = v40;
    v13 = v41;
    array = ciphertext.array;
    v15 = v44;
    cap = v40;
    v17 = nonce_8a;
    len = dst.len;
  }
  else
  {
    if ( dst.cap < v12 )
    {
      runtime_panicSliceAcap();
    }

    v17 = dst.array;
  }

  if ( len > v12 )
  {
LABEL_xEB68:
    runtime_panicSliceB();
  }

  v18 = cap - len;
  v19 = &v17[len & ((int)(len - cap) >> 31)];
  if ( v11 && array != v19 && &array[v11 - 1] >= v19 && &v19[v11 - 1] >= array )
  {
    typb._type = (internal_abi_Type *)&RTYPE_string;
    typb.data = "aY1";
    runtime_gopanic(typb);
    goto LABEL_xEB68;
  }

  v20 = g->tagSize;
  if ( (unsigned int)v20 > 16 )
  {
    v25 = g->tagSize;
    runtime_panicSliceAlen();
  }

  v42 = cap;
  v45 = v17;
  if ( v20 == v13 )
  {
    v21 = 0;
    v22 = 0;
    while ( v21 < v20 )
    {
      v24 = v37[v21] ^ v15[v21];
      ++v21;
      v22 |= v24;
    }

    v23 = ((unsigned int)v22 - 1) >> 31;
  }
  else
  {
    v23 = 0;
  }

  if ( v23 != 1 )
  {
    if ( v11 )
    {
      runtime_memclrNoHeapPointers();
    }

LABEL_xEA80:
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = crypto_cipher_errOpen;
    return result;
  }

  counterb.array = v19;
  *(_QWORD *)&counterb.len = __PAIR64__(v18, v11);
  nonce_8b.array = array;
  *(_QWORD *)&nonce_8b.len = __PAIR64__(ciphertext.cap, v11);
  crypto_cipher__ptr_gcm_counterCrypt(g, counterb, nonce_8b, counterBlock);
  result._r0.array = v45;
  result._r0.len = v40;
  result._r0.cap = v42;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
