// crypto/cipher.(*gcm).Seal
_slice_uint8 __gostk crypto_cipher__ptr_gcm_Seal(
        crypto_cipher_gcm_0 *g,
        _slice_uint8 dst,
        _slice_uint8 nonce,
        _slice_uint8 plaintext,
        _slice_uint8 data)
{
  int v5; // r10
  int v6; // r1
  signed __int32 len; // r1
  unsigned __int32 v8; // r5
  unsigned __int32 v9; // r0
  unsigned __int32 v10; // r6
  signed __int32 cap; // r2
  uint8 *array; // r7
  uint8 *v13; // r0
  char *v14; // r1
  internal_abi_Type *et; // [sp+4h] [bp-60h]
  internal_abi_Type *eta; // [sp+4h] [bp-60h]
  interface__0 etb; // [sp+4h] [bp-60h]
  interface__0 etc; // [sp+4h] [bp-60h]
  interface__0 etd; // [sp+4h] [bp-60h]
  int tolen; // [sp+8h] [bp-5Ch]
  _slice_uint8 tolena; // [sp+8h] [bp-5Ch]
  _slice_uint8 tolenb; // [sp+8h] [bp-5Ch]
  uint8 *in; // [sp+14h] [bp-50h]
  _slice_uint8 ina; // [sp+14h] [bp-50h]
  _BYTE v25[15]; // [sp+30h] [bp-34h] BYREF
  char v26; // [sp+3Fh] [bp-25h] BYREF
  signed __int32 v27; // [sp+40h] [bp-24h]
  unsigned __int32 v28; // [sp+44h] [bp-20h]
  unsigned __int32 v29; // [sp+48h] [bp-1Ch]
  signed __int32 v30; // [sp+4Ch] [bp-18h]
  int tagSize; // [sp+50h] [bp-14h]
  _slice_uint8 out; // [sp+54h] [bp-10h]
  uint8 (*counter)[16]; // [sp+60h] [bp-4h]
  _slice_uint8 result; // [sp+9Ch] [bp+38h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( nonce.len != g->nonceSize )
  {
LABEL_x6CC:
    etd._type = (internal_abi_Type *)&RTYPE_string;
    etd.data = &sCryptoCipherIn_2;
    runtime_gopanic(etd);
  }

  et = (internal_abi_Type *)g->cipher.data;
  ((void (__fastcall *)(crypto_cipher_gcm_0 *))g->cipher.tab->Fun[0])(g);
  len = plaintext.len;
  if ( (unsigned __int64)(4294967294LL * tolen) >> 32 < (unsigned int)(plaintext.len >> 31)
    || (unsigned __int64)(4294967294LL * tolen) >> 32 == plaintext.len >> 31
    && (unsigned int)(-2 * tolen) < plaintext.len )
  {
    etc._type = (internal_abi_Type *)&RTYPE_string;
    etc.data = "2l1";
    runtime_gopanic(etc);
    goto LABEL_x6CC;
  }

  tagSize = g->tagSize;
  v8 = plaintext.len + tagSize;
  v29 = plaintext.len + tagSize;
  v9 = dst.len;
  v10 = dst.len + plaintext.len + tagSize;
  v27 = v10;
  cap = dst.cap;
  if ( dst.cap < (int)v10 )
  {
    in = (uint8 *)runtime_makeslicecopy(
                    (internal_abi_Type *)&RTYPE_uint8,
                    dst.len + plaintext.len + tagSize,
                    dst.len,
                    dst.array);
    len = plaintext.len;
    v8 = v29;
    v10 = v27;
    cap = v27;
    array = in;
    v9 = dst.len;
  }
  else
  {
    if ( dst.cap < v10 )
    {
      runtime_panicSliceAcap();
    }

    array = dst.array;
  }

  if ( v9 > v10 )
  {
LABEL_x6A8:
    runtime_panicSliceB();
  }

  v30 = cap;
  out.len = (signed __int32)array;
  v28 = cap - v9;
  v13 = &array[v9 & ((int)(v9 - cap) >> 31)];
  out.array = v13;
  if ( v8 && len && plaintext.array != v13 && &plaintext.array[len - 1] >= v13 && &v13[v8 - 1] >= plaintext.array )
  {
    etb._type = (internal_abi_Type *)&RTYPE_string;
    etb.data = "aY1";
    runtime_gopanic(etb);
    goto LABEL_x6A8;
  }

  counter = (uint8 (*)[16])runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
  out.cap = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
  crypto_cipher__ptr_gcm_deriveCounter(g, counter, nonce);
  eta = (internal_abi_Type *)g->cipher.data;
  ((void (__fastcall *)(crypto_cipher_gcm_0 *))g->cipher.tab[1].Type)(g);
  crypto_cipher_gcmInc32(counter);
  tolena.array = out.array;
  *(_QWORD *)&tolena.len = __PAIR64__(v28, v29);
  crypto_cipher__ptr_gcm_counterCrypt(g, tolena, plaintext, counter);
  v14 = v25;
  do
  {
    *v14++ = 0;
  }
  while ( (int)v14 <= (int)&v26 );

  if ( plaintext.len > v28 )
  {
    runtime_panicSliceAcap();
  }

  tolenb.array = v25;
  *(_QWORD *)&tolenb.len = 68719476752LL;
  ina.array = out.array;
  *(_QWORD *)&ina.len = __PAIR64__(v28, plaintext.len);
  crypto_cipher__ptr_gcm_auth(g, tolenb, ina, data, (uint8 (*)[16])out.cap);
  if ( plaintext.len > v29 )
  {
    runtime_panicSliceB();
  }

  if ( v25 != &out.array[plaintext.len & ((int)(plaintext.len - v28) >> 31)] )
  {
    runtime_memmove();
  }

  result.array = (uint8 *)out.len;
  result.len = v27;
  result.cap = v30;
  return result;
}
