int *__fastcall sha256_final(_DWORD *a1, int a2)
{
  int v2; // r3
  int v3; // r6
  bool v5; // cf
  int v7; // r2
  int v8; // r7
  size_t v9; // r2
  void *v10; // r0
  int v11; // r3
  int v12; // r8
  int v13; // r9
  int v14; // r10
  int v15; // r11
  int v16; // r7
  int v17; // r0
  int *v18; // r4
  int i; // r3
  _BYTE *v20; // r2
  int *result; // r0
  int v22; // t1
  int v23; // [sp+4h] [bp-8h]

  v2 = a1[1];
  v3 = (int)(a1 + 2);
  v5 = (v2 & 0x3Fu) >= 56;
  if ( (v2 & 0x3Fu) >= 56 )
  {
    v7 = 128;
  }
  else
  {
    v7 = 64;
  }

  v8 = *a1 + v2;
  v9 = v7 - v2;
  v10 = (void *)(v3 + v2);
  if ( (v2 & 0x3Fu) >= 56 )
  {
    v11 = 124;
  }
  else
  {
    v11 = 60;
  }

  if ( v5 )
  {
    v12 = 125;
  }
  else
  {
    v12 = 61;
  }

  if ( v5 )
  {
    v13 = 126;
  }
  else
  {
    v13 = 62;
  }

  if ( v5 )
  {
    v14 = 127;
  }
  else
  {
    v14 = 63;
  }

  if ( v5 )
  {
    v15 = 2;
  }
  else
  {
    v15 = 1;
  }

  v23 = v11;
  v16 = 8 * v8;
  memset(v10, 0, v9);
  *((_BYTE *)a1 + a1[1] + 8) = -128;
  *(_BYTE *)(v3 + v14) = v16;
  v17 = (int)a1;
  *(_BYTE *)(v3 + v13) = BYTE1(v16);
  v18 = a1 + 34;
  *(_BYTE *)(v3 + v12) = BYTE2(v16);
  *(_BYTE *)(v3 + v23) = HIBYTE(v16);
  sha256_transf(v17, v3, v15);
  for ( i = 0; i != 8; ++i )
  {
    v20 = (_BYTE *)(a2 + 4 * i);
    result = v18;
    v20[3] = *v18;
    v20[2] = BYTE1(*v18);
    v22 = *v18++;
    v20[1] = BYTE2(v22);
    *v20 = *((_BYTE *)result + 3);
  }

  return result;
}
