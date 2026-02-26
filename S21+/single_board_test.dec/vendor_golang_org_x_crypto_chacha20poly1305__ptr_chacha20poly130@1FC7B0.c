// vendor/golang.org/x/crypto/chacha20poly1305.(*chacha20poly1305).sealGeneric
_slice_uint8 __gostk vendor_golang_org_x_crypto_chacha20poly1305__ptr_chacha20poly1305_sealGeneric(
        vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *c,
        _slice_uint8 dst,
        _slice_uint8 nonce,
        _slice_uint8 plaintext,
        _slice_uint8 additionalData)
{
  int v5; // r10
  int v6; // r1
  unsigned __int32 len; // r1
  unsigned __int32 v8; // r0
  unsigned __int32 v9; // r3
  signed __int32 cap; // r2
  uint8 *array; // r4
  unsigned __int32 v12; // r5
  uint8 *v13; // r6
  uint8 *v14; // r1
  int v15; // r11
  uint8 *v16; // r2
  vendor_golang_org_x_crypto_chacha20_Cipher *v17; // r2
  uint32 counter; // r3
  uint8 *v19; // r1
  interface__0 et; // [sp+4h] [bp-170h]
  interface__0 eta; // [sp+4h] [bp-170h]
  _slice_uint8 tolen; // [sp+8h] [bp-16Ch]
  _slice_uint8 tolena; // [sp+8h] [bp-16Ch]
  _slice_uint8 tolenb; // [sp+8h] [bp-16Ch]
  _slice_uint8 tolenc; // [sp+8h] [bp-16Ch]
  uint8 *noncea; // [sp+14h] [bp-160h]
  _slice_uint8 nonceb; // [sp+14h] [bp-160h]
  uint8 key[32]; // [sp+2Ch] [bp-148h] BYREF
  uint8 out[16]; // [sp+4Ch] [bp-128h] BYREF
  signed __int32 v30; // [sp+5Ch] [bp-118h]
  unsigned __int32 v31; // [sp+60h] [bp-114h]
  int oldCap; // [sp+64h] [bp-110h]
  signed __int32 v33; // [sp+68h] [bp-10Ch]
  vendor_golang_org_x_crypto_internal_poly1305_MAC m; // [sp+6Ch] [bp-108h] BYREF
  vendor_golang_org_x_crypto_chacha20_Cipher v35; // [sp+BCh] [bp-B8h] BYREF
  vendor_golang_org_x_crypto_chacha20_Cipher *s; // [sp+164h] [bp-10h]
  _slice_uint8 dsta; // [sp+168h] [bp-Ch]
  _slice_uint8 result; // [sp+1ACh] [bp+38h]

  v6 = *(_DWORD *)(v5 + 8);
  len = plaintext.len;
  v8 = dst.len;
  v9 = plaintext.len + dst.len + 16;
  v30 = v9;
  cap = dst.cap;
  if ( dst.cap < (int)v9 )
  {
    noncea = (uint8 *)runtime_makeslicecopy(
                        (internal_abi_Type *)&RTYPE_uint8,
                        plaintext.len + dst.len + 16,
                        dst.len,
                        dst.array);
    len = plaintext.len;
    v9 = v30;
    cap = v30;
    array = noncea;
    v8 = dst.len;
  }
  else
  {
    if ( dst.cap < v9 )
    {
      runtime_panicSliceAcap();
    }

    array = dst.array;
  }

  if ( v8 > v9 )
  {
    runtime_panicSliceB();
  }

  v12 = cap - v8;
  v13 = &array[v8 & ((int)(v8 - cap) >> 31)];
  if ( len > cap - v8 )
  {
    runtime_panicSliceAcap();
  }

  if ( len >= len + 16 )
  {
LABEL_xCB48:
    runtime_panicSliceB();
  }

  v31 = cap - v8;
  dsta.array = &array[v8 & ((int)(v8 - cap) >> 31)];
  dsta.cap = (signed __int32)array;
  v33 = cap;
  oldCap = v12 - len;
  dsta.len = (signed __int32)&v13[len & ((int)(len - v12) >> 31)];
  if ( len != -16
    && len
    && plaintext.array != v13
    && &plaintext.array[len - 1] >= v13
    && &v13[len + 15] >= plaintext.array )
  {
LABEL_xCB34:
    eta._type = (internal_abi_Type *)&RTYPE_string;
    eta.data = "Zl1";
    runtime_gopanic(eta);
    goto LABEL_xCB48;
  }

  v14 = key;
  do
  {
    *v14++ = 0;
  }
  while ( (int)v14 <= (int)&key[31] );

  v15 = (char)c->key[0];
  ((void (*)(void))loc_8EC28)();
  tolen.array = v16;
  *(_QWORD *)&tolen.len = 137438953504LL;
  s = vendor_golang_org_x_crypto_chacha20_newUnauthenticatedCipher(&v35, tolen, nonce)._r0;
  tolena.array = key;
  *(_QWORD *)&tolena.len = 137438953504LL;
  nonceb.array = key;
  *(_QWORD *)&nonceb.len = 137438953504LL;
  vendor_golang_org_x_crypto_chacha20__ptr_Cipher_XORKeyStream(s, tolena, nonceb);
  v17 = s;
  counter = s->counter;
  s->overflow;
  if ( s->overflow || counter - ((unsigned int)s->len >> 6) > 1 )
  {
    et._type = (internal_abi_Type *)&RTYPE_string;
    et.data = &sChacha20Setcou;
    runtime_gopanic(et);
    goto LABEL_xCB34;
  }

  if ( counter <= 1 )
  {
    s->counter = 1;
    v17->len = 0;
  }
  else
  {
    s->len = (counter - 1) << 6;
  }

  tolenb.array = dsta.array;
  *(_QWORD *)&tolenb.len = __PAIR64__(v31, plaintext.len);
  vendor_golang_org_x_crypto_chacha20__ptr_Cipher_XORKeyStream(v17, tolenb, plaintext);
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_crypto_internal_poly1305_MAC *))loc_8EC80)(0, &m);
  vendor_golang_org_x_crypto_internal_poly1305_initialize((uint8 (*)[32])key, &m.mac.macGeneric.macState);
  vendor_golang_org_x_crypto_chacha20poly1305_writeWithPadding(&m, additionalData);
  tolenc.array = dsta.array;
  *(_QWORD *)&tolenc.len = __PAIR64__(v31, plaintext.len);
  vendor_golang_org_x_crypto_chacha20poly1305_writeWithPadding(&m, tolenc);
  vendor_golang_org_x_crypto_chacha20poly1305_writeUint64(&m, additionalData.len);
  vendor_golang_org_x_crypto_chacha20poly1305_writeUint64(&m, plaintext.len);
  v19 = out;
  do
  {
    *v19++ = 0;
  }
  while ( (int)v19 <= (int)&out[15] );

  vendor_golang_org_x_crypto_internal_poly1305__ptr_macGeneric_Sum(&m.mac.macGeneric, (uint8 (*)[16])out);
  m.finalized = 1;
  if ( (unsigned int)oldCap < 16 )
  {
    runtime_growslice((void *)dsta.len, 16, oldCap, 16, (internal_abi_Type *)&RTYPE_uint8);
  }

  runtime_memmove();
  result.array = (uint8 *)dsta.cap;
  result.len = v30;
  result.cap = v33;
  return result;
}
