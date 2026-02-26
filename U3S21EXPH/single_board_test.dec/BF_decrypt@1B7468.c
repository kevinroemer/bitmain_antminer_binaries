unsigned int *__fastcall BF_decrypt(unsigned int *result, _DWORD *a2)
{
  _DWORD *v2; // r3
  unsigned int v3; // r10
  unsigned int v4; // r9
  unsigned int v5; // r8
  unsigned int v6; // r12
  unsigned int v7; // r11
  unsigned int v8; // r5
  unsigned int v9; // r10
  unsigned int v10; // r9
  unsigned int v11; // r8
  unsigned int v12; // r12
  unsigned int v13; // r2
  unsigned int v14; // r12
  unsigned int v15; // r2
  unsigned int v16; // r7
  unsigned int v17; // r6
  unsigned int v18; // r5
  int v19; // r6

  v2 = a2 + 18;
  v3 = *result ^ a2[17];
  v4 = result[1]
     ^ a2[16]
     ^ (((*(_DWORD *)((char *)a2 + ((v3 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v3 >> 22) & 0x3FC) + 72))
       ^ *(_DWORD *)((char *)a2 + ((v3 >> 6) & 0x3FC) + 2120))
      + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v3) & 0x3FC) + 3144));
  v5 = v3
     ^ a2[15]
     ^ (((*(_DWORD *)((char *)a2 + ((v4 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v4 >> 22) & 0x3FC) + 72))
       ^ *(_DWORD *)((char *)a2 + ((v4 >> 6) & 0x3FC) + 2120))
      + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v4) & 0x3FC) + 3144));
  v6 = v4
     ^ a2[14]
     ^ (((*(_DWORD *)((char *)a2 + ((v5 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v5 >> 22) & 0x3FC) + 72))
       ^ *(_DWORD *)((char *)a2 + ((v5 >> 6) & 0x3FC) + 2120))
      + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v5) & 0x3FC) + 3144));
  v7 = v5
     ^ a2[13]
     ^ (((*(_DWORD *)((char *)a2 + ((v6 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v6 >> 22) & 0x3FC) + 72))
       ^ *(_DWORD *)((char *)a2 + ((v6 >> 6) & 0x3FC) + 2120))
      + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v6) & 0x3FC) + 3144));
  v8 = v6
     ^ a2[12]
     ^ (*(_DWORD *)((char *)a2 + ((4 * (_WORD)v7) & 0x3FC) + 3144)
      + ((*(_DWORD *)((char *)a2 + ((v7 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v7 >> 22) & 0x3FC) + 72))
       ^ *(_DWORD *)((char *)a2 + ((v7 >> 6) & 0x3FC) + 2120)));
  v9 = v7
     ^ a2[11]
     ^ (((*(_DWORD *)((char *)a2 + ((v8 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v8 >> 22) & 0x3FC) + 72))
       ^ *(_DWORD *)((char *)a2 + ((v8 >> 6) & 0x3FC) + 2120))
      + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v8) & 0x3FC) + 3144));
  v10 = v8
      ^ a2[10]
      ^ (((*(_DWORD *)((char *)a2 + ((v9 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v9 >> 22) & 0x3FC) + 72))
        ^ *(_DWORD *)((char *)a2 + ((v9 >> 6) & 0x3FC) + 2120))
       + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v9) & 0x3FC) + 3144));
  v11 = v9
      ^ a2[9]
      ^ (((*(_DWORD *)((char *)a2 + ((v10 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v10 >> 22) & 0x3FC) + 72))
        ^ *(_DWORD *)((char *)a2 + ((v10 >> 6) & 0x3FC) + 2120))
       + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v10) & 0x3FC) + 3144));
  v12 = v10
      ^ a2[8]
      ^ (((*(_DWORD *)((char *)a2 + ((v11 >> 22) & 0x3FC) + 72) + *(_DWORD *)((char *)a2 + ((v11 >> 14) & 0x3FC) + 1096))
        ^ *(_DWORD *)((char *)a2 + ((v11 >> 6) & 0x3FC) + 2120))
       + *(_DWORD *)((char *)a2 + ((4 * (_WORD)v11) & 0x3FC) + 3144));
  v13 = v11
      ^ a2[7]
      ^ (*(_DWORD *)((char *)a2 + ((4 * (_WORD)v12) & 0x3FC) + 3144)
       + ((*(_DWORD *)((char *)a2 + ((v12 >> 22) & 0x3FC) + 72) + *(_DWORD *)((char *)a2 + ((v12 >> 14) & 0x3FC) + 1096))
        ^ *(_DWORD *)((char *)a2 + ((v12 >> 6) & 0x3FC) + 2120)));
  v14 = v12
      ^ a2[6]
      ^ (*(_DWORD *)((char *)a2 + ((4 * (_WORD)v13) & 0x3FC) + 3144)
       + ((*(_DWORD *)((char *)a2 + ((v13 >> 22) & 0x3FC) + 72) + *(_DWORD *)((char *)a2 + ((v13 >> 14) & 0x3FC) + 1096))
        ^ *(_DWORD *)((char *)a2 + ((v13 >> 6) & 0x3FC) + 2120)));
  v15 = v13
      ^ a2[5]
      ^ (*(_DWORD *)((char *)a2 + ((4 * (_WORD)v14) & 0x3FC) + 3144)
       + ((*(_DWORD *)((char *)a2 + ((v14 >> 22) & 0x3FC) + 72) + *(_DWORD *)((char *)a2 + ((v14 >> 14) & 0x3FC) + 1096))
        ^ *(_DWORD *)((char *)a2 + ((v14 >> 6) & 0x3FC) + 2120)));
  v16 = v14
      ^ a2[4]
      ^ (((*(_DWORD *)((char *)v2 + ((v15 >> 14) & 0x3FC) + 1024) + *(_DWORD *)((char *)v2 + ((v15 >> 22) & 0x3FC)))
        ^ *(_DWORD *)((char *)v2 + ((v15 >> 6) & 0x3FC) + 2048))
       + *(_DWORD *)((char *)v2 + ((4 * v15) & 0x3FC) + 3072));
  v17 = a2[3]
      ^ v15
      ^ (((*(_DWORD *)((char *)v2 + ((v16 >> 14) & 0x3FC) + 1024) + *(_DWORD *)((char *)v2 + ((v16 >> 22) & 0x3FC)))
        ^ *(_DWORD *)((char *)v2 + ((v16 >> 6) & 0x3FC) + 2048))
       + *(_DWORD *)((char *)v2 + ((4 * v16) & 0x3FC) + 3072));
  v18 = a2[2]
      ^ v16
      ^ ((*(_DWORD *)((char *)a2 + ((v17 >> 6) & 0x3FC) + 2120)
        ^ (*(_DWORD *)((char *)a2 + ((v17 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)a2 + ((v17 >> 22) & 0x3FC) + 72)))
       + *(_DWORD *)((char *)a2 + ((4 * v17) & 0x3FC) + 3144));
  v19 = v17
      ^ a2[1]
      ^ (((*(_DWORD *)((char *)a2 + ((v18 >> 14) & 0x3FC) + 1096) + *(_DWORD *)((char *)v2 + ((v18 >> 22) & 0x3FC)))
        ^ *(_DWORD *)((char *)v2 + ((v18 >> 6) & 0x3FC) + 2048))
       + *(_DWORD *)((char *)a2 + ((4 * v18) & 0x3FC) + 3144));
  *result = *a2 ^ v18;
  result[1] = v19;
  return result;
}
