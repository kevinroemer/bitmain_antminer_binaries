// vendor/golang.org/x/crypto/chacha20poly1305.(*chacha20poly1305).Open
retval_1FC470 __gostk vendor_golang_org_x_crypto_chacha20poly1305__ptr_chacha20poly1305_Open(
        vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *c,
        _slice_uint8 dst,
        _slice_uint8 nonce,
        _slice_uint8 ciphertext,
        _slice_uint8 additionalData)
{
  int v5; // r10
  int v6; // r1
  interface__0 e; // [sp+4h] [bp-48h]
  interface__0 ea; // [sp+4h] [bp-48h]
  _slice_uint8 noncea; // [sp+14h] [bp-38h]
  retval_1FC470 result; // [sp+84h] [bp+38h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( nonce.len != 12 )
  {
    goto LABEL_x5A4;
  }

  if ( ciphertext.len >= 16 )
  {
    if ( (ciphertext.len >> 31 == 63 || ciphertext.len >> 31 != -1)
      && (ciphertext.len >> 31 != 63 || ciphertext.len <= 4294967248u) )
    {
      noncea.array = nonce.array;
      *(_QWORD *)&noncea.len = __PAIR64__(nonce.cap, 12);
      return vendor_golang_org_x_crypto_chacha20poly1305__ptr_chacha20poly1305_openGeneric(
               c,
               dst,
               noncea,
               ciphertext,
               additionalData);
    }

    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "I_1";
    runtime_gopanic(e);

LABEL_x5A4:
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sChacha20poly13_6;
    runtime_gopanic(ea);
  }

  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1 = vendor_golang_org_x_crypto_chacha20poly1305_errOpen;
  return result;
}
