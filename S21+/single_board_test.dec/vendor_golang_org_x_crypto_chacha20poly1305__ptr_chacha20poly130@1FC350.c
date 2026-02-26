// vendor/golang.org/x/crypto/chacha20poly1305.(*chacha20poly1305).Seal
_slice_uint8 __gostk vendor_golang_org_x_crypto_chacha20poly1305__ptr_chacha20poly1305_Seal(
        vendor_golang_org_x_crypto_chacha20poly1305_chacha20poly1305 *c,
        _slice_uint8 dst,
        _slice_uint8 nonce,
        _slice_uint8 plaintext,
        _slice_uint8 additionalData)
{
  int v5; // r10
  int v6; // r1
  interface__0 e; // [sp+4h] [bp-40h]
  interface__0 ea; // [sp+4h] [bp-40h]
  _slice_uint8 noncea; // [sp+14h] [bp-30h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( nonce.len != 12 )
  {
LABEL_x43C:
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sChacha20poly13_5;
    runtime_gopanic(ea);
  }

  if ( plaintext.len >> 31 != 63 && plaintext.len >> 31 == -1
    || plaintext.len >> 31 == 63 && plaintext.len > 4294967232u )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sChacha20poly13_1;
    runtime_gopanic(e);
    goto LABEL_x43C;
  }

  noncea.array = nonce.array;
  *(_QWORD *)&noncea.len = __PAIR64__(nonce.cap, 12);
  return vendor_golang_org_x_crypto_chacha20poly1305__ptr_chacha20poly1305_sealGeneric(
           c,
           dst,
           noncea,
           plaintext,
           additionalData);
}
