int __fastcall cryptopro_key_meshing(int *a1, int a2)
{
  int v3; // r10
  int v4; // r6
  int v5; // r11
  int v6; // r7
  int v7; // r8
  int v8; // lr
  int v9; // r3
  int v10; // r9
  int v11; // r5
  int v12; // r6
  int v13; // r10
  int v14; // r3
  int v15; // r11
  int v16; // r3
  int v17; // r12
  int v18; // r5
  int v19; // r7
  int v20; // r3
  int v21; // r7
  int v22; // r6
  int v23; // r5
  int result; // r0
  int v25; // r1
  _DWORD v27[2]; // [sp+10h] [bp-2Ch] BYREF
  _BYTE v28[8]; // [sp+18h] [bp-24h] BYREF
  _BYTE v29[8]; // [sp+20h] [bp-1Ch] BYREF
  _BYTE v30[8]; // [sp+28h] [bp-14h] BYREF
  _BYTE v31[12]; // [sp+30h] [bp-Ch] BYREF

  gostdecrypt(a1, "i", v28);
  gostdecrypt(a1, byte_179244, v29);
  gostdecrypt(a1, &byte_179244[8], v30);
  gostdecrypt(a1, &byte_179244[16], v31);
  v3 = (v30[2] << 16) | (v30[1] << 8);
  v4 = (v29[2] << 16) | (v29[1] << 8);
  v5 = (v29[6] << 16) | (v29[5] << 8);
  v6 = (v30[6] << 16) | (v30[5] << 8);
  v7 = (v31[2] << 16) | (v31[1] << 8);
  v8 = v28[7];
  v9 = v29[0];
  v10 = (v28[6] << 16) | (v28[5] << 8) | v28[4];
  v11 = v29[3];
  *a1 = (v28[2] << 16) | (v28[1] << 8) | v28[0] | (v28[3] << 24);
  v12 = v4 | v9 | (v11 << 24);
  v13 = v3 | v30[0];
  v14 = v5 | v29[4];
  v15 = v30[3];
  v16 = v14 | (v29[7] << 24);
  v17 = v31[0];
  v18 = v31[3];
  v19 = v6 | v30[4] | (v30[7] << 24);
  a1[1] = v10 | (v8 << 24);
  a1[3] = v16;
  v20 = v31[6];
  a1[5] = v19;
  v21 = v31[5];
  a1[2] = v12;
  a1[6] = v7 | v17 | (v18 << 24);
  v22 = v31[4];
  v23 = v31[7];
  a1[4] = v13 | (v15 << 24);
  a1[7] = (v20 << 16) | (v21 << 8) | v22 | (v23 << 24);
  gostcrypt(a1, (unsigned __int8 *)a2, v27);
  result = v27[0];
  v25 = v27[1];
  *(_DWORD *)a2 = v27[0];
  *(_DWORD *)(a2 + 4) = v25;
  return result;
}
