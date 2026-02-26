// crypto/rsa.map.init.0
void __gostk crypto_rsa_map_init_0()
{
  int v0; // r10
  int v1; // r1
  _DWORD *v2; // r0
  uint8 *v3; // r1
  _DWORD *v4; // r0
  uint8 *v5; // r1
  _DWORD *v6; // r0
  uint8 *v7; // r2
  _DWORD *v8; // r0
  uint8 *v9; // r2
  _DWORD *v10; // r0
  uint8 *v11; // r2
  _DWORD *v12; // r0
  uint8 *v13; // r1
  int *v14; // r0
  int v15; // r1
  int v16; // r1
  _DWORD *v17; // r0
  uint8 *v18; // r1
  hash<crypto_Hash_comma__slice_uint8> *v19; // r2
  _14_uint8 *p__14_uint8; // [sp+14h] [bp-14h]
  _19_uint8 *p__19_uint8; // [sp+18h] [bp-10h]
  _19_uint8 *v22; // [sp+18h] [bp-10h]
  _19_uint8 *v23; // [sp+18h] [bp-10h]
  _19_uint8 *v24; // [sp+18h] [bp-10h]
  _15_uint8 *p__15_uint8; // [sp+1Ch] [bp-Ch]
  _18_uint8 *p__18_uint8; // [sp+20h] [bp-8h]
  runtime_hmap *h; // [sp+24h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  h = runtime_makemap_small();
  p__18_uint8 = (_18_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__18_uint8);
  *(_BYTE *)p__18_uint8 = 48;
  (*p__18_uint8)[1] = 32;
  (*p__18_uint8)[2] = 48;
  (*p__18_uint8)[3] = 12;
  (*p__18_uint8)[4] = 6;
  (*p__18_uint8)[5] = 8;
  (*p__18_uint8)[6] = 42;
  (*p__18_uint8)[7] = -122;
  (*p__18_uint8)[8] = 72;
  (*p__18_uint8)[9] = -122;
  (*p__18_uint8)[10] = -9;
  (*p__18_uint8)[11] = 13;
  (*p__18_uint8)[12] = 2;
  (*p__18_uint8)[13] = 5;
  (*p__18_uint8)[14] = 5;
  (*p__18_uint8)[15] = 0;
  (*p__18_uint8)[16] = 4;
  (*p__18_uint8)[17] = 16;
  v2 = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 2u);
  v2[1] = 18;
  v2[2] = 18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v3 = (uint8 *)p__18_uint8;
    MEMORY[2] = p__18_uint8;
    MEMORY[6] = *v2;
  }
  else
  {
    v3 = (uint8 *)p__18_uint8;
  }

  *v2 = v3;
  p__15_uint8 = (_15_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__15_uint8);
  *(_BYTE *)p__15_uint8 = 48;
  (*p__15_uint8)[1] = 33;
  (*p__15_uint8)[2] = 48;
  (*p__15_uint8)[3] = 9;
  (*p__15_uint8)[4] = 6;
  (*p__15_uint8)[5] = 5;
  (*p__15_uint8)[6] = 43;
  (*p__15_uint8)[7] = 14;
  (*p__15_uint8)[8] = 3;
  (*p__15_uint8)[9] = 2;
  (*p__15_uint8)[10] = 26;
  (*p__15_uint8)[11] = 5;
  (*p__15_uint8)[12] = 0;
  (*p__15_uint8)[13] = 4;
  (*p__15_uint8)[14] = 20;
  v4 = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 3u);
  v4[1] = 15;
  v4[2] = 15;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v5 = (uint8 *)p__15_uint8;
    MEMORY[4] = p__15_uint8;
    MEMORY[8] = *v4;
  }
  else
  {
    v5 = (uint8 *)p__15_uint8;
  }

  *v4 = v5;
  p__19_uint8 = (_19_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__19_uint8);
  *(_BYTE *)p__19_uint8 = 48;
  (*p__19_uint8)[1] = 45;
  (*p__19_uint8)[2] = 48;
  (*p__19_uint8)[3] = 13;
  (*p__19_uint8)[4] = 6;
  (*p__19_uint8)[5] = 9;
  (*p__19_uint8)[6] = 96;
  (*p__19_uint8)[7] = -122;
  (*p__19_uint8)[8] = 72;
  (*p__19_uint8)[9] = 1;
  (*p__19_uint8)[10] = 101;
  (*p__19_uint8)[11] = 3;
  (*p__19_uint8)[12] = 4;
  (*p__19_uint8)[13] = 2;
  (*p__19_uint8)[14] = 4;
  (*p__19_uint8)[15] = 5;
  (*p__19_uint8)[16] = 0;
  (*p__19_uint8)[17] = 4;
  (*p__19_uint8)[18] = 28;
  v6 = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 4u);
  v6[1] = 19;
  v6[2] = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = (uint8 *)p__19_uint8;
    MEMORY[1] = p__19_uint8;
    MEMORY[5] = *v6;
  }
  else
  {
    v7 = (uint8 *)p__19_uint8;
  }

  *v6 = v7;
  v22 = (_19_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__19_uint8);
  *(_BYTE *)v22 = 48;
  (*v22)[1] = 49;
  (*v22)[2] = 48;
  (*v22)[3] = 13;
  (*v22)[4] = 6;
  (*v22)[5] = 9;
  (*v22)[6] = 96;
  (*v22)[7] = -122;
  (*v22)[8] = 72;
  (*v22)[9] = 1;
  (*v22)[10] = 101;
  (*v22)[11] = 3;
  (*v22)[12] = 4;
  (*v22)[13] = 2;
  (*v22)[14] = 1;
  (*v22)[15] = 5;
  (*v22)[16] = 0;
  (*v22)[17] = 4;
  (*v22)[18] = 32;
  v8 = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 5u);
  v8[1] = 19;
  v8[2] = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = (uint8 *)v22;
    MEMORY[0x48] = v22;
    MEMORY[0x4C] = *v8;
  }
  else
  {
    v9 = (uint8 *)v22;
  }

  *v8 = v9;
  v23 = (_19_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__19_uint8);
  *(_BYTE *)v23 = 48;
  (*v23)[1] = 65;
  (*v23)[2] = 48;
  (*v23)[3] = 13;
  (*v23)[4] = 6;
  (*v23)[5] = 9;
  (*v23)[6] = 96;
  (*v23)[7] = -122;
  (*v23)[8] = 72;
  (*v23)[9] = 1;
  (*v23)[10] = 101;
  (*v23)[11] = 3;
  (*v23)[12] = 4;
  (*v23)[13] = 2;
  (*v23)[14] = 2;
  (*v23)[15] = 5;
  (*v23)[16] = 0;
  (*v23)[17] = 4;
  (*v23)[18] = 48;
  v10 = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 6u);
  v10[1] = 19;
  v10[2] = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v11 = (uint8 *)v23;
    MEMORY[1] = v23;
    MEMORY[5] = *v10;
  }
  else
  {
    v11 = (uint8 *)v23;
  }

  *v10 = v11;
  v24 = (_19_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__19_uint8);
  *(_BYTE *)v24 = 48;
  (*v24)[1] = 81;
  (*v24)[2] = 48;
  (*v24)[3] = 13;
  (*v24)[4] = 6;
  (*v24)[5] = 9;
  (*v24)[6] = 96;
  (*v24)[7] = -122;
  (*v24)[8] = 72;
  (*v24)[9] = 1;
  (*v24)[10] = 101;
  (*v24)[11] = 3;
  (*v24)[12] = 4;
  (*v24)[13] = 2;
  (*v24)[14] = 3;
  (*v24)[15] = 5;
  (*v24)[16] = 0;
  (*v24)[17] = 4;
  (*v24)[18] = 64;
  v12 = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 7u);
  v12[1] = 19;
  v12[2] = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v13 = (uint8 *)v24;
    MEMORY[7] = v24;
    MEMORY[0xB] = *v12;
  }
  else
  {
    v13 = (uint8 *)v24;
  }

  *v12 = v13;
  v14 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 8u);
  v14[1] = 0;
  v14[2] = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v15 = *v14;
    runtime_gcWriteBarrier1();
    MEMORY[7] = v16;
  }

  *v14 = (int)&internal_godebug_stderr;
  p__14_uint8 = (_14_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__14_uint8);
  *(_BYTE *)p__14_uint8 = 48;
  (*p__14_uint8)[1] = 32;
  (*p__14_uint8)[2] = 48;
  (*p__14_uint8)[3] = 8;
  (*p__14_uint8)[4] = 6;
  (*p__14_uint8)[5] = 6;
  (*p__14_uint8)[6] = 40;
  (*p__14_uint8)[7] = -49;
  (*p__14_uint8)[8] = 6;
  (*p__14_uint8)[9] = 3;
  (*p__14_uint8)[10] = 0;
  (*p__14_uint8)[11] = 49;
  (*p__14_uint8)[12] = 4;
  (*p__14_uint8)[13] = 20;
  v17 = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_crypto_Hash__slice_uint8, h, 9u);
  v17[1] = 14;
  v17[2] = 14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v18 = (uint8 *)p__14_uint8;
    MEMORY[7] = p__14_uint8;
    MEMORY[0xB] = *v17;
    v19 = (hash<crypto_Hash_comma__slice_uint8> *)h;
    MEMORY[0xF] = h;
    MEMORY[0x13] = crypto_rsa_hashPrefixes;
  }
  else
  {
    v18 = (uint8 *)p__14_uint8;
    v19 = (hash<crypto_Hash_comma__slice_uint8> *)h;
  }

  *v17 = v18;
  crypto_rsa_hashPrefixes = v19;
}
