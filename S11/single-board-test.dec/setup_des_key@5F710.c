int __fastcall setup_des_key(char *a1)
{
  unsigned int v1; // lr
  unsigned int v2; // r7
  unsigned __int8 v3; // r2
  unsigned int v4; // r6
  unsigned int v5; // r5
  unsigned int v6; // r4
  char v7; // r3
  _BYTE v9[8]; // [sp+0h] [bp-8h] BYREF

  v1 = (unsigned __int8)a1[2];
  v2 = (unsigned __int8)a1[3];
  v3 = a1[1];
  v4 = (unsigned __int8)a1[4];
  v5 = (unsigned __int8)a1[5];
  v6 = (unsigned __int8)a1[6];
  v7 = *a1;
  v9[1] = (v3 >> 1) | (*a1 << 7);
  v9[2] = (v1 >> 2) | (v3 << 6);
  v9[3] = (v2 >> 3) | (32 * v1);
  v9[4] = (v4 >> 4) | (16 * v2);
  v9[5] = (v5 >> 5) | (8 * v4);
  v9[0] = v7;
  v9[6] = (v6 >> 6) | (4 * v5);
  v9[7] = 2 * v6;
  DES_set_odd_parity(v9);
  return DES_set_key(v9);
}
