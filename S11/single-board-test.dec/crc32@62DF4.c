int __fastcall crc32(int a1, char *a2, unsigned int a3)
{
  unsigned int v3; // r6
  char *v4; // r0
  char v5; // t1
  _DWORD *v7; // r7
  unsigned int v8; // r5
  char *v9; // r4
  unsigned int v10; // r9
  int v11; // r1
  int v12; // r12
  unsigned int v13; // r8
  int v14; // r2
  unsigned int v15; // r0
  int v16; // r10
  int v17; // r8
  int v18; // r1
  int v19; // r0
  unsigned int v20; // r1
  unsigned int v21; // r11
  unsigned int v22; // r2
  unsigned int v23; // r6
  unsigned int v24; // r0
  unsigned int v25; // r8
  char *v26; // r0
  int v27; // r4
  char *v28; // r2
  char v29; // t1
  int v30; // [sp+0h] [bp-10h]
  int v31; // [sp+4h] [bp-Ch]
  int v32; // [sp+8h] [bp-8h]
  char *v33; // [sp+Ch] [bp-4h]

  if ( !a2 )
  {
    return 0;
  }

  v3 = ~a1;
  if ( a3 )
  {
    if ( (_DWORD)a2 << 30 )
    {
      v4 = a2;
      while ( 1 )
      {
        v5 = *v4++;
        --a3;
        a2 = v4;
        v3 = crc_table[(unsigned __int8)(v5 ^ v3)] ^ (v3 >> 8);
        if ( !a3 )
        {
          break;
        }

        if ( ((unsigned __int8)v4 & 3) == 0 )
        {
          goto LABEL_x2E36;
        }
      }
    }
    else
    {
LABEL_x2E36:
      if ( a3 > 31 )
      {
        v7 = a2 + 64;
        v8 = a3;
        v9 = a2;
        v10 = a3;
        v33 = a2;
        do
        {
          v11 = *(v7 - 16);
          v8 -= 32;
          v12 = *((_DWORD *)v9 + 4);
          __pld(v7);
          __pld(v9 + 68);
          v7 += 8;
          v13 = crc_table[(unsigned __int8)(v3 ^ v11) + 768]
              ^ crc_table[(v3 ^ v11) >> 24]
              ^ *((_DWORD *)v9 + 1)
              ^ crc_table[(unsigned __int8)((unsigned __int16)(v3 ^ v11) >> 8) + 512]
              ^ crc_table[(unsigned __int8)((v3 ^ v11) >> 16) + 256];
          v32 = *((_DWORD *)v9 + 5);
          v14 = *((_DWORD *)v9 + 7);
          v15 = crc_table[(unsigned __int8)v13 + 768]
              ^ crc_table[HIBYTE(v13)]
              ^ *((_DWORD *)v9 + 2)
              ^ crc_table[BYTE1(v13) + 512]
              ^ crc_table[BYTE2(v13) + 256];
          v31 = *((_DWORD *)v9 + 6);
          v16 = crc_table[BYTE1(v15) + 512];
          v17 = crc_table[(unsigned __int8)v15 + 768] ^ crc_table[HIBYTE(v15)];
          v18 = crc_table[BYTE2(v15) + 256];
          v19 = *((_DWORD *)v9 + 3);
          v9 += 32;
          v30 = v14;
          v20 = v17 ^ v19 ^ v16 ^ v18;
          v21 = crc_table[(unsigned __int8)v20 + 768]
              ^ crc_table[HIBYTE(v20)]
              ^ v12
              ^ crc_table[BYTE1(v20) + 512]
              ^ crc_table[BYTE2(v20) + 256];
          v22 = crc_table[(unsigned __int8)v21 + 768]
              ^ crc_table[HIBYTE(v21)]
              ^ v32
              ^ crc_table[BYTE1(v21) + 512]
              ^ crc_table[BYTE2(v21) + 256];
          v23 = crc_table[(unsigned __int8)v22 + 768]
              ^ crc_table[HIBYTE(v22)]
              ^ v31
              ^ crc_table[BYTE1(v22) + 512]
              ^ crc_table[BYTE2(v22) + 256];
          v24 = crc_table[(unsigned __int8)v23 + 768]
              ^ crc_table[HIBYTE(v23)]
              ^ v30
              ^ crc_table[BYTE1(v23) + 512]
              ^ crc_table[BYTE2(v23) + 256];
          v3 = crc_table[HIBYTE(v24)]
             ^ crc_table[(unsigned __int8)v24 + 768]
             ^ crc_table[BYTE1(v24) + 512]
             ^ crc_table[BYTE2(v24) + 256];
        }
        while ( v8 > 31 );

        a3 = v10 & 0x1F;
        a2 = &v33[((v10 - 32) & 0xFFFFFFE0) + 32];
      }

      if ( a3 > 3 )
      {
        v25 = (a3 - 4) >> 2;
        v26 = a2 + 4;
        do
        {
          v27 = *((_DWORD *)v26 - 1);
          v26 += 4;
          v3 = crc_table[(v3 ^ v27) >> 24]
             ^ crc_table[(unsigned __int8)(v3 ^ v27) + 768]
             ^ crc_table[(unsigned __int8)((unsigned __int16)(v3 ^ v27) >> 8) + 512]
             ^ crc_table[(unsigned __int8)((v3 ^ v27) >> 16) + 256];
        }
        while ( v26 != &a2[4 * v25 + 8] );

        a3 &= 3u;
        a2 += 4 * v25 + 4;
      }

      if ( a3 )
      {
        v28 = &a2[a3];
        do
        {
          v29 = *a2++;
          v3 = crc_table[(unsigned __int8)(v29 ^ v3)] ^ (v3 >> 8);
        }
        while ( a2 != v28 );
      }
    }
  }

  return ~v3;
}
