// crypto/tls.init
void __gostk crypto_tls_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_tls_certCache *p_crypto_tls_certCache; // r1
  runtime_hmap *v4; // r0
  runtime_hmap *v5; // r0
  bool v6; // r0
  bool v7; // r0
  bool v8; // r0
  runtime_hmap *v9; // r0
  __int16 v10; // [sp+14h] [bp-20h] BYREF
  __int16 v11; // [sp+16h] [bp-1Eh] BYREF
  __int16 v12; // [sp+18h] [bp-1Ch] BYREF
  __int16 v13; // [sp+1Ah] [bp-1Ah] BYREF
  __int16 v14; // [sp+1Ch] [bp-18h] BYREF
  __int16 v15; // [sp+1Eh] [bp-16h] BYREF
  __int16 v16; // [sp+20h] [bp-14h] BYREF
  __int16 v17; // [sp+22h] [bp-12h] BYREF
  __int16 v18; // [sp+24h] [bp-10h] BYREF
  __int16 v19; // [sp+26h] [bp-Eh] BYREF
  __int16 v20; // [sp+28h] [bp-Ch] BYREF
  __int16 v21; // [sp+2Ah] [bp-Ah] BYREF
  __int16 v22; // [sp+2Ch] [bp-8h] BYREF
  __int16 key; // [sp+2Eh] [bp-6h] BYREF
  runtime_hmap *h; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  crypto_tls_map_init_0();
  if ( crypto_digestSizes.len <= 5u )
  {
    runtime_panicIndexU();
  }

  dword_4E1784 = 2 * crypto_digestSizes.array[5] + 2;
  if ( crypto_digestSizes.len <= 6u )
  {
    runtime_panicIndexU();
  }

  dword_4E1790 = 2 * crypto_digestSizes.array[6] + 2;
  if ( crypto_digestSizes.len <= 7u )
  {
    runtime_panicIndexU();
  }

  dword_4E179C = 2 * crypto_digestSizes.array[7] + 2;
  if ( crypto_digestSizes.len <= 5u )
  {
    runtime_panicIndexU();
  }

  dword_4E17A8 = crypto_digestSizes.array[5] + 30;
  if ( crypto_digestSizes.len <= 6u )
  {
    runtime_panicIndexU();
  }

  dword_4E17B4 = crypto_digestSizes.array[6] + 30;
  if ( crypto_digestSizes.len <= 7u )
  {
    runtime_panicIndexU();
  }

  dword_4E17C0 = crypto_digestSizes.array[7] + 30;
  if ( crypto_digestSizes.len <= 3u )
  {
    runtime_panicIndexU();
  }

  dword_4E17CC = crypto_digestSizes.array[3] + 26;
  p_crypto_tls_certCache = (crypto_tls_certCache *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_certCache);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_crypto_tls_certCache;
    v0[1] = crypto_tls_globalCertCache;
  }

  crypto_tls_globalCertCache = (crypto_tls_certCache_0 *)p_crypto_tls_certCache;
  h = runtime_makemap_small();
  key = -16349;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &key) = 1;
  v22 = -16345;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v22) = 1;
  v21 = 60;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v21) = 1;
  v20 = -16377;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v20) = 1;
  v19 = -16367;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v19) = 1;
  v18 = 5;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v18) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v4 = h;
    *v0 = h;
    v0[1] = crypto_tls_disabledCipherSuites;
  }
  else
  {
    v4 = h;
  }

  crypto_tls_disabledCipherSuites = (map_uint16_bool_0)v4;
  crypto_tls_map_init_1();
  h = runtime_makemap_small();
  v17 = -16366;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v17) = 1;
  v16 = 10;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v16) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v5 = h;
    *v0 = h;
    v0[1] = crypto_tls_tdesCiphers;
  }
  else
  {
    v5 = h;
  }

  crypto_tls_tdesCiphers = (map_uint16_bool_0)v5;
  v6 = internal_cpu_X86.HasAES && internal_cpu_X86.HasPCLMULQDQ;
  crypto_tls_hasGCMAsmAMD64 = v6;
  v7 = internal_cpu_ARM64.HasAES && internal_cpu_ARM64.HasPMULL;
  crypto_tls_hasGCMAsmARM64 = v7;
  if ( internal_cpu_S390X.HasAES && internal_cpu_S390X.HasAESCBC && internal_cpu_S390X.HasAESCTR )
  {
    v8 = internal_cpu_S390X.HasGHASH || internal_cpu_S390X.HasAESGCM;
  }
  else
  {
    v8 = 0;
  }

  crypto_tls_hasGCMAsmS390X = v8;
  crypto_tls_hasAESGCMHardwareSupport = 0;
  h = runtime_makemap_small();
  v15 = -16337;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v15) = 1;
  v14 = -16336;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v14) = 1;
  v13 = -16341;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v13) = 1;
  v12 = -16340;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v12) = 1;
  v11 = 4865;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v11) = 1;
  v10 = 4866;
  *(_BYTE *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_uint16_bool, h, &v10) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = h;
    *v0 = h;
    v0[1] = crypto_tls_aesgcmCiphers;
  }
  else
  {
    v9 = h;
  }

  crypto_tls_aesgcmCiphers = (map_uint16_bool_0)v9;
}
