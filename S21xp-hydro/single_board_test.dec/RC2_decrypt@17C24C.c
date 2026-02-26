int __fastcall RC2_decrypt(int *a1, int a2)
{
  unsigned int v3; // r2
  int v4; // r5
  _DWORD *v5; // r6
  unsigned int v6; // r4
  int v7; // r7
  unsigned int v8; // r3
  unsigned int v9; // r2
  unsigned int v10; // r0
  unsigned int v11; // r4
  int v12; // r9
  int v13; // r12
  unsigned __int16 v14; // r1
  int v15; // r1
  int v16; // r9
  int v17; // r7
  int result; // r0
  int v19; // [sp+0h] [bp-8h]

  v3 = a1[1];
  v4 = a2 + 252;
  v5 = (_DWORD *)(a2 + 204);
  v6 = *a1;
  v7 = 5;
  v8 = (unsigned __int16)v3;
  v19 = 3;
  v9 = HIWORD(v3);
  v10 = (unsigned __int16)*a1;
  v11 = HIWORD(v6);
  while ( 1 )
  {
    v12 = *(_DWORD *)(v4 - 8);
    v9 = (unsigned __int16)((((_WORD)v9 << 11) | (v9 >> 5)) - (v10 & ~(_WORD)v8) - (v8 & v11) - v5[12]);
    --v7;
    v13 = *(_DWORD *)(v4 - 12);
    v14 = (((_WORD)v8 << 13) | (v8 >> 3)) - (v9 & ~(_WORD)v11) - (v11 & v10) - *(_DWORD *)(v4 - 4);
    __pld(v5);
    v8 = v14;
    v4 -= 16;
    v15 = v14 & 0x3F;
    LOWORD(v12) = (((_WORD)v11 << 14) | (v11 >> 2)) - (v8 & ~(_WORD)v10) - (v9 & v10) - v12;
    v11 = (unsigned __int16)v12;
    v16 = v12 & 0x3F;
    LOWORD(v10) = (((_WORD)v10 << 15) | (v10 >> 1)) - (v11 & ~(_WORD)v9) - (v8 & v9) - v13;
    if ( v7 )
    {
      goto LABEL_x2A2;
    }

    v17 = --v19;
    if ( !v19 )
    {
      break;
    }

    if ( v17 == 2 )
    {
      v7 = 6;
    }
    else
    {
      v7 = 5;
    }

    v8 = (unsigned __int16)(v8 - *(_DWORD *)(a2 + 4 * v16));
    v11 = (unsigned __int16)(v11 - *(_DWORD *)(a2 + 4 * (v10 & 0x3F)));
    v9 = (unsigned __int16)(v9 - *(_DWORD *)(a2 + 4 * v15));
    v10 = (unsigned __int16)(v10 - *(_DWORD *)(a2 + 4 * (v9 & 0x3F)));

LABEL_x2A2:
    v5 -= 4;
  }

  result = (unsigned __int16)v10 | (v11 << 16);
  *a1 = result;
  a1[1] = v8 | (v9 << 16);
  return result;
}
