int *__fastcall RC2_encrypt(int *a1, _DWORD *a2)
{
  int v2; // r12
  _DWORD *v3; // r7
  int v4; // r5
  _DWORD *v5; // r6
  int v6; // r4
  int v7; // r8
  unsigned int v8; // r2
  unsigned int v9; // r3
  int v10; // r0
  __int16 v11; // r9
  __int16 v12; // r2
  int v13; // r0
  unsigned int v14; // r10
  unsigned int v15; // r2
  unsigned int v16; // r3
  unsigned int v17; // r3

  v2 = 5;
  v3 = a2 + 16;
  LOWORD(v4) = *a1;
  v5 = a2;
  LOWORD(v6) = a1[1];
  v7 = 3;
  v8 = HIWORD(*a1);
  v9 = HIWORD(a1[1]);
  while ( 1 )
  {
    v10 = *(v3 - 16);
    --v2;
    __pld(v3);
    v11 = (v8 & ~(_WORD)v9) + v10;
    v12 = v8 + v5[1];
    v13 = v5[2];
    v14 = v5[3] + v9;
    v5 += 4;
    v4 = (2 * (unsigned __int16)(v4 + v11 + (v9 & v6))) | ((unsigned __int16)(v4 + v11 + (v9 & v6)) >> 15);
    v15 = (unsigned __int16)(v12 + (v4 & v9) + (v6 & ~(_WORD)v4));
    v8 = (4 * v15) | (v15 >> 14);
    v16 = (unsigned __int16)((v9 & ~(_WORD)v8) + v6 + v13 + (v8 & v4));
    v6 = (8 * v16) | (v16 >> 13);
    v17 = (unsigned __int16)((v6 & v8) + v14 + (v4 & ~(_WORD)v6));
    v9 = (32 * v17) | (v17 >> 11);
    if ( v2 )
    {
      goto LABEL_x1AA;
    }

    if ( !--v7 )
    {
      break;
    }

    if ( v7 == 2 )
    {
      v2 = 6;
    }
    else
    {
      v2 = 5;
    }

    v4 += a2[v9 & 0x3F];
    v8 += a2[v4 & 0x3F];
    v6 += a2[v8 & 0x3F];
    v9 += a2[v6 & 0x3F];

LABEL_x1AA:
    v3 += 4;
  }

  *a1 = (unsigned __int16)v4 | (v8 << 16);
  a1[1] = (unsigned __int16)v6 | (v9 << 16);
  return a1;
}
