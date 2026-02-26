int __fastcall private_AES_set_decrypt_key(unsigned __int8 *a1, int a2, int *a3)
{
  int result; // r0
  int *v4; // r3
  int v5; // r12
  int *v6; // r11
  int v7; // r7
  int *v8; // r2
  int *v9; // r4
  int *v10; // r0
  int v11; // r1
  int v12; // r5
  int v13; // r5
  int v14; // r5
  int v15; // r5
  unsigned int v16; // r2
  unsigned int v17; // r6
  unsigned int v18; // r1
  unsigned int v19; // r2
  int v20; // r8
  int v21; // r0
  int v22; // r4
  int v23; // [sp+8h] [bp-1Ch]
  int *v24; // [sp+14h] [bp-10h]

  result = private_AES_set_encrypt_key(a1, a2, a3);
  if ( result >= 0 )
  {
    v4 = a3;
    v5 = a3[60];
    v6 = a3;
    v7 = 4 * v5;
    if ( 4 * v5 > 0 )
    {
      v8 = &a3[4 * v5];
      v9 = &a3[v7 + 1];
      v10 = a3 + 1;
      v11 = 0;
      do
      {
        v12 = *(v10 - 1);
        v11 += 4;
        *(v10 - 1) = *(v9 - 1);
        v10 += 4;
        *(v9 - 1) = v12;
        v9 -= 4;
        v13 = v4[1];
        v4[1] = v8[1];
        v8[1] = v13;
        v14 = v4[2];
        v4[2] = v8[2];
        v8[2] = v14;
        v15 = v4[3];
        v4[3] = v8[3];
        v4 += 4;
        v8[3] = v15;
        v8 -= 4;
      }
      while ( v11 < v7 - v11 );
    }

    if ( v5 > 1 )
    {
      v23 = 1;
      v24 = a3;
      do
      {
        v6 += 4;
        v16 = v24[4];
        ++v23;
        v24[4] = *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v16) + 1024) + 194)
               ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v16 + 1024) - 62)
               ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE2(v16) + 1024) + 450)
               ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE1(v16) + 1024) + 706);
        v17 = v6[1];
        v18 = v6[2];
        v24 += 4;
        v19 = v6[3];
        v20 = *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v17 + 1024) - 62)
            ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v17) + 1024) + 194)
            ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE2(v17) + 1024) + 450);
        v21 = *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE1(v17) + 1024) + 706);
        v22 = *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v19 + 1024) - 62)
            ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v19) + 1024) + 194)
            ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE2(v19) + 1024) + 450)
            ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE1(v19) + 1024) + 706);
        v6[2] = *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * HIBYTE(v18) + 1024) + 194)
              ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * (unsigned __int8)v18 + 1024) - 62)
              ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE2(v18) + 1024) + 450)
              ^ *((_DWORD *)&unk_16D990 + *((unsigned __int8 *)&Te0 + 4 * BYTE1(v18) + 1024) + 706);
        v6[3] = v22;
        v6[1] = v20 ^ v21;
      }
      while ( a3[60] > v23 );
    }

    return 0;
  }

  return result;
}
