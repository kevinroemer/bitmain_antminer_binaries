// crypto/internal/hpke.init
void __gostk crypto_internal_hpke_init()
{
  crypto_ecdh_x25519Curve **v0; // r8
  int v1; // r10
  int v2; // r1
  _DWORD *v3; // r0
  crypto_ecdh_x25519Curve *v4; // r1
  hash<uint16_comma_struct__crypto_internal_hpke_curve_crypto_ecdh_Curve_crypto_internal_hpke_hash_crypto_Hash_crypto_internal_hpke_nSecret_uint16_> *v5; // r2
  _DWORD *v6; // r1
  int v7; // r11
  hash<uint16_comma_func__ptr_crypto_internal_hpke_hkdfKDF> *v8; // r0
  int v9; // r0
  crypto_ecdh_x25519Curve *v10; // r0
  char *v11; // [sp+10h] [bp-10h]
  runtime_hmap *v12; // [sp+14h] [bp-Ch]
  crypto_ecdh_x25519Curve *v13; // [sp+18h] [bp-8h]
  runtime_hmap *h; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  h = runtime_makemap_small();
  v13 = crypto_ecdh_x25519;
  v3 = runtime_mapassign(
         (internal_abi_MapType *)&RTYPE_map_uint16_struct__curve_ecdh_Curve_hash_crypto_Hash_nSecret_uint16_,
         h,
         " ");
  *v3 = " v.";
  v3[2] = 5;
  *((_WORD *)v3 + 6) = 32;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v4 = v13;
    *v0 = v13;
    v0[1] = (crypto_ecdh_x25519Curve *)v3[1];
    v5 = (hash<uint16_comma_struct__crypto_internal_hpke_curve_crypto_ecdh_Curve_crypto_internal_hpke_hash_crypto_Hash_crypto_internal_hpke_nSecret_uint16_> *)h;
    v0[2] = (crypto_ecdh_x25519Curve *)h;
    v0[3] = (crypto_ecdh_x25519Curve *)crypto_internal_hpke_SupportedKEMs;
  }
  else
  {
    v4 = v13;
    v5 = (hash<uint16_comma_struct__crypto_internal_hpke_curve_crypto_ecdh_Curve_crypto_internal_hpke_hash_crypto_Hash_crypto_internal_hpke_nSecret_uint16_> *)h;
  }

  v3[1] = v4;
  crypto_internal_hpke_SupportedKEMs = v5;
  crypto_internal_hpke_map_init_0();
  v12 = runtime_makemap_small();
  v11 = (char *)runtime_mapassign(
                  (internal_abi_MapType *)&RTYPE_map_uint16_func__ptr_crypto_internal_hpke_hkdfKDF,
                  v12,
                  &_f64_0000000000000001);
  v6 = v11;
  v7 = *v11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v9 = *(_DWORD *)v11;
    runtime_gcWriteBarrier3();
    *v0 = v10;
    v8 = (hash<uint16_comma_func__ptr_crypto_internal_hpke_hkdfKDF> *)v12;
    v0[1] = (crypto_ecdh_x25519Curve *)v12;
    v0[2] = (crypto_ecdh_x25519Curve *)crypto_internal_hpke_SupportedKDFs;
  }
  else
  {
    v8 = (hash<uint16_comma_func__ptr_crypto_internal_hpke_hkdfKDF> *)v12;
  }

  *v6 = &off_3237A8;
  crypto_internal_hpke_SupportedKDFs = v8;
}
