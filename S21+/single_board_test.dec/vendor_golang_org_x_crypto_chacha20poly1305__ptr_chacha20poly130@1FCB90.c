// vendor/golang.org/x/crypto/chacha20poly1305.(*chacha20poly1305).openGeneric
retval_1FCB90 __gostk vendor_golang_org_x_crypto_chacha20poly1305__ptr_chacha20poly1305_openGeneric(
        vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *c,
        _slice_uint8 dst,
        _slice_uint8 nonce,
        _slice_uint8 ciphertext,
        _slice_uint8 additionalData)
{
  int v5; // r10
  int v6; // r1
  uint8 *v7; // r1
  int v8; // r11
  vendor_golang_org_x_crypto_chacha20_Cipher *v9; // r2
  uint32 counter; // r3
  signed __int32 cap; // r2
  unsigned __int32 v12; // r1
  char *array; // r0
  uint8 *v14; // r3
  interface__0 e; // [sp+4h] [bp-164h]
  interface__0 ea; // [sp+4h] [bp-164h]
  _slice_uint8 e_4; // [sp+8h] [bp-160h]
  _slice_uint8 e_4a; // [sp+8h] [bp-160h]
  _slice_uint8 e_4b; // [sp+8h] [bp-160h]
  _slice_uint8 e_4c; // [sp+8h] [bp-160h]
  _slice_uint8 e_4d; // [sp+8h] [bp-160h]
  _slice_uint8 noncea; // [sp+14h] [bp-154h]
  _slice_uint8 nonceb; // [sp+14h] [bp-154h]
  uint8 v24[32]; // [sp+2Ch] [bp-13Ch] BYREF
  signed __int32 ciphertext_len_0; // [sp+4Ch] [bp-11Ch]
  int tolen; // [sp+50h] [bp-118h]
  signed __int32 v27; // [sp+54h] [bp-114h]
  signed __int32 v28; // [sp+58h] [bp-110h]
  signed __int32 v29; // [sp+5Ch] [bp-10Ch]
  vendor_golang_org_x_crypto_internal_poly1305_MAC m; // [sp+60h] [bp-108h] BYREF
  vendor_golang_org_x_crypto_chacha20_Cipher v31; // [sp+B0h] [bp-B8h] BYREF
  vendor_golang_org_x_crypto_chacha20_Cipher *s; // [sp+158h] [bp-10h]
  _slice_uint8 dsta; // [sp+15Ch] [bp-Ch]
  retval_1FCB90 result; // [sp+1A0h] [bp+38h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( ciphertext.len < (unsigned int)(ciphertext.len - 16) )
  {
LABEL_xF48:
    runtime_panicSliceB();
  }

  ciphertext_len_0 = ciphertext.len - 16;
  v29 = ciphertext.cap - ciphertext.len;
  v7 = v24;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&v24[31] );

  v8 = (char)c->key[0];
  dsta.len = (signed __int32)&ciphertext.array[(ciphertext.len - 16) & ((-16 - (ciphertext.cap - ciphertext.len)) >> 31)];
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_crypto_chacha20_Cipher *))loc_8EC28)(0, &v31);
  e_4.array = (uint8 *)c;
  *(_QWORD *)&e_4.len = 137438953504LL;
  s = vendor_golang_org_x_crypto_chacha20_newUnauthenticatedCipher(&v31, e_4, nonce)._r0;
  e_4a.array = v24;
  *(_QWORD *)&e_4a.len = 137438953504LL;
  noncea.array = v24;
  *(_QWORD *)&noncea.len = 137438953504LL;
  vendor_golang_org_x_crypto_chacha20__ptr_Cipher_XORKeyStream(s, e_4a, noncea);
  v9 = s;
  counter = s->counter;
  s->overflow;
  if ( s->overflow || counter - ((unsigned int)s->len >> 6) > 1 )
  {
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sChacha20Setcou;
    runtime_gopanic(ea);
    goto LABEL_xF48;
  }

  if ( counter <= 1 )
  {
    s->counter = 1;
    v9->len = 0;
  }
  else
  {
    s->len = (counter - 1) << 6;
  }

  tolen = ciphertext.len + dst.len - 16;
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_crypto_internal_poly1305_MAC *))loc_8EC80)(0, &m);
  vendor_golang_org_x_crypto_internal_poly1305_initialize((uint8 (*)[32])v24, &m.mac.macGeneric.macState);
  vendor_golang_org_x_crypto_chacha20poly1305_writeWithPadding(&m, additionalData);
  e_4b.array = ciphertext.array;
  *(_QWORD *)&e_4b.len = __PAIR64__(ciphertext.cap, ciphertext_len_0);
  vendor_golang_org_x_crypto_chacha20poly1305_writeWithPadding(&m, e_4b);
  vendor_golang_org_x_crypto_chacha20poly1305_writeUint64(&m, additionalData.len);
  vendor_golang_org_x_crypto_chacha20poly1305_writeUint64(&m, ciphertext_len_0);
  cap = dst.cap;
  v12 = tolen;
  if ( dst.cap < tolen )
  {
    array = (char *)runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, tolen, dst.len, dst.array);
    v12 = tolen;
    cap = tolen;
  }
  else
  {
    if ( dst.cap < (unsigned int)tolen )
    {
      runtime_panicSliceAcap();
    }

    array = (char *)dst.array;
  }

  if ( dst.len > v12 )
  {
LABEL_xF28:
    runtime_panicSliceB();
  }

  v28 = cap;
  dsta.cap = (signed __int32)array;
  v27 = cap - dst.len;
  v14 = (uint8 *)&array[dst.len & ((dst.len - cap) >> 31)];
  dsta.array = v14;
  if ( ciphertext.len != 16
    && ciphertext.array != v14
    && &ciphertext.array[ciphertext.len - 17] >= v14
    && &v14[ciphertext.len - 17] >= ciphertext.array )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "Zl1";
    runtime_gopanic(e);
    goto LABEL_xF28;
  }

  *(_QWORD *)&e_4c.array = (unsigned int)dsta.len | 0x1000000000LL;
  e_4c.cap = v29 + 16;
  if ( vendor_golang_org_x_crypto_internal_poly1305__ptr_MAC_Verify(&m, e_4c) )
  {
    e_4d.array = dsta.array;
    *(_QWORD *)&e_4d.len = __PAIR64__(v27, ciphertext_len_0);
    nonceb.array = ciphertext.array;
    *(_QWORD *)&nonceb.len = __PAIR64__(ciphertext.cap, ciphertext_len_0);
    vendor_golang_org_x_crypto_chacha20__ptr_Cipher_XORKeyStream(s, e_4d, nonceb);
    result._r0.array = (uint8 *)dsta.cap;
    result._r0.len = tolen;
    result._r0.cap = v28;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    if ( ciphertext.len != 16 )
    {
      runtime_memclrNoHeapPointers();
    }

    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = vendor_golang_org_x_crypto_chacha20poly1305_errOpen;
  }

  return result;
}
