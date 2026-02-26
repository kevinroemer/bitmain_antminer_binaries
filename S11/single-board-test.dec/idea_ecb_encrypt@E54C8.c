unsigned int __fastcall idea_ecb_encrypt(int a1, _BYTE *a2, _DWORD *a3)
{
  int v5; // r12
  int v6; // r8
  int v7; // r7
  int v8; // r2
  unsigned int v9; // r2
  unsigned int v10; // r3
  unsigned int v12; // [sp+0h] [bp-8h] BYREF
  int v13; // [sp+4h] [bp-4h]

  v5 = *(unsigned __int8 *)(a1 + 5);
  v6 = *(unsigned __int8 *)(a1 + 4);
  v7 = *(unsigned __int8 *)(a1 + 7);
  v8 = *(unsigned __int8 *)(a1 + 6);
  v12 = _byteswap_ulong(*(_DWORD *)a1);
  v13 = (v5 << 16) | (v6 << 24) | v7 | (v8 << 8);
  idea_encrypt(&v12, a3);
  v9 = v12;
  v10 = v13;
  a2[3] = v12;
  *a2 = HIBYTE(v9);
  a2[1] = BYTE2(v9);
  a2[2] = BYTE1(v9);
  a2[7] = v10;
  a2[4] = HIBYTE(v10);
  a2[5] = BYTE2(v10);
  a2[6] = BYTE1(v10);
  return HIWORD(v10);
}
