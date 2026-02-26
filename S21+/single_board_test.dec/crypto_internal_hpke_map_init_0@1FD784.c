// crypto/internal/hpke.map.init.0
void __gostk crypto_internal_hpke_map_init_0()
{
  func_slice_uint8_crypto_cipher_AEAD_comma_error *v0; // r8
  int v1; // r10
  int v2; // r1
  _DWORD *v3; // r0
  func_slice_uint8_crypto_cipher_AEAD_comma_error v4; // r2
  _DWORD *v5; // r0
  func_slice_uint8_crypto_cipher_AEAD_comma_error v6; // r3
  _DWORD *v7; // r0
  hash<uint16_comma_struct__crypto_internal_hpke_keySize_int_crypto_internal_hpke_nonceSize_int_crypto_internal_hpke_aead_func_slice_uint8_crypto_cipher_AEAD_comma_error_> *v8; // r1
  int v9; // r1
  crypto_cipher_AEAD_comma__error (**v10)(_slice_uint8); // r1
  func_slice_uint8_crypto_cipher_AEAD_comma_error v11; // [sp+14h] [bp-8h]
  func_slice_uint8_crypto_cipher_AEAD_comma_error v12; // [sp+14h] [bp-8h]
  runtime_hmap *h; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  h = runtime_makemap_small();
  v11 = crypto_internal_hpke_aesGCMNew;
  v3 = runtime_mapassign(
         (internal_abi_MapType *)&RTYPE_map_uint16_struct__keySize_int_nonceSize_int_aead_func_slice_uint8_cipher_AEAD_comma__error_,
         h,
         &_f64_0000000000000001);
  *v3 = 16;
  v3[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v4 = v11;
    *v0 = v11;
    v0[1] = (func_slice_uint8_crypto_cipher_AEAD_comma_error)v3[2];
  }
  else
  {
    v4 = v11;
  }

  v3[2] = v4;
  v12 = crypto_internal_hpke_aesGCMNew;
  v5 = runtime_mapassign(
         (internal_abi_MapType *)&RTYPE_map_uint16_struct__keySize_int_nonceSize_int_aead_func_slice_uint8_cipher_AEAD_comma__error_,
         h,
         &unk_374628);
  *v5 = 32;
  v5[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v6 = v12;
    *v0 = v12;
    v0[1] = (func_slice_uint8_crypto_cipher_AEAD_comma_error)v5[2];
  }
  else
  {
    v6 = v12;
  }

  v5[2] = v6;
  v7 = runtime_mapassign(
         (internal_abi_MapType *)&RTYPE_map_uint16_struct__keySize_int_nonceSize_int_aead_func_slice_uint8_cipher_AEAD_comma__error_,
         h,
         &unk_37461C);
  *v7 = 32;
  v7[1] = 12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v9 = v7[2];
    runtime_gcWriteBarrier3();
    *v0 = v10;
    v8 = (hash<uint16_comma_struct__crypto_internal_hpke_keySize_int_crypto_internal_hpke_nonceSize_int_crypto_internal_hpke_aead_func_slice_uint8_crypto_cipher_AEAD_comma_error_> *)h;
    v0[1] = (func_slice_uint8_crypto_cipher_AEAD_comma_error)h;
    v0[2] = (func_slice_uint8_crypto_cipher_AEAD_comma_error)crypto_internal_hpke_SupportedAEADs;
  }
  else
  {
    v8 = (hash<uint16_comma_struct__crypto_internal_hpke_keySize_int_crypto_internal_hpke_nonceSize_int_crypto_internal_hpke_aead_func_slice_uint8_crypto_cipher_AEAD_comma_error_> *)h;
  }

  v7[2] = &off_3237AC;
  crypto_internal_hpke_SupportedAEADs = v8;
}
