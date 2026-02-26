int __fastcall blake2b_hash(_DWORD *a1, int a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int result; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  _BYTE v11[289]; // [sp+3Fh] [bp-121h] BYREF

  blake2b_init((unsigned int)v11 & 0xFFFFFFC0, 32, 0, 0);
  blake2b_update((unsigned int)v11 & 0xFFFFFFC0, a2, 80);
  blake2b_final((unsigned int)v11 & 0xFFFFFFC0, ((unsigned int)v11 & 0xFFFFFFC0) + 256);
  v4 = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 260);
  v5 = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 264);
  v6 = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 268);
  *a1 = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 256);
  a1[1] = v4;
  a1[2] = v5;
  a1[3] = v6;
  result = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 272);
  v8 = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 276);
  v9 = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 280);
  v10 = *(_DWORD *)(((unsigned int)v11 & 0xFFFFFFC0) + 284);
  a1[4] = result;
  a1[5] = v8;
  a1[6] = v9;
  a1[7] = v10;
  return result;
}
