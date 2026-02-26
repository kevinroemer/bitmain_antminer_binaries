// crypto/tls.map.init.1
void __gostk crypto_tls_map_init_1()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r0
  __int16 v4; // [sp+16h] [bp-12h] BYREF
  __int16 v5; // [sp+18h] [bp-10h] BYREF
  __int16 v6; // [sp+1Ah] [bp-Eh] BYREF
  __int16 key; // [sp+1Ch] [bp-Ch] BYREF
  __int16 v8; // [sp+1Eh] [bp-Ah] BYREF
  __int16 v9; // [sp+20h] [bp-8h] BYREF
  __int16 v10; // [sp+22h] [bp-6h] BYREF
  runtime_hmap *h; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  h = runtime_makemap_small();
  key = 5;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &key) = 1;
  v6 = 10;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v6) = 1;
  v5 = 47;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v5) = 1;
  v4 = 53;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v4) = 1;
  v10 = 60;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v10) = 1;
  v9 = 156;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v9) = 1;
  v8 = 157;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v8) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v3 = h;
    *v0 = h;
    v0[1] = (runtime_hmap *)crypto_tls_rsaKexCiphers;
  }
  else
  {
    v3 = h;
  }

  crypto_tls_rsaKexCiphers = (map_uint16_bool_0)v3;
}
