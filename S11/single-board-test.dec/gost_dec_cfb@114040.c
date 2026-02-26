int __fastcall gost_dec_cfb(_DWORD *a1, int *a2, _BYTE *a3, _BYTE *a4, int a5)
{
  int v7; // r1
  int result; // r0
  int v11; // r6
  char v12; // r1
  char v13; // r10
  char v14; // r9
  char v15; // r12
  int v16; // r0
  char v17; // r1
  char v18; // r2
  char v19; // r9
  char v20; // r12
  char v21; // r1
  char v22; // r3
  int v23; // [sp+0h] [bp-10h] BYREF
  int v24; // [sp+4h] [bp-Ch]
  _BYTE v25[8]; // [sp+8h] [bp-8h] BYREF

  v7 = a2[1];
  result = *a2;
  v23 = *a2;
  v24 = v7;
  if ( a5 > 0 )
  {
    v11 = 0;
    do
    {
      ++v11;
      gostcrypt(a1, (unsigned __int8 *)&v23, v25);
      v12 = v25[1];
      LOBYTE(v23) = *a3;
      v13 = v25[2];
      *a4 = v23 ^ v25[0];
      v14 = v25[3];
      v15 = v25[4];
      BYTE1(v23) = a3[1];
      a4[1] = BYTE1(v23) ^ v12;
      v16 = v25[5];
      v17 = v25[6];
      BYTE2(v23) = a3[2];
      a4[2] = BYTE2(v23) ^ v13;
      v18 = v25[7];
      v19 = a3[3] ^ v14;
      HIBYTE(v23) = a3[3];
      a4[3] = v19;
      v20 = a3[4] ^ v15;
      LOBYTE(v24) = a3[4];
      a4[4] = v20;
      result = (unsigned __int8)a3[5] ^ v16;
      BYTE1(v24) = a3[5];
      a4[5] = result;
      v21 = a3[6] ^ v17;
      BYTE2(v24) = a3[6];
      a4[6] = v21;
      v22 = a3[7];
      a3 += 8;
      HIBYTE(v24) = v22;
      a4[7] = v22 ^ v18;
      a4 += 8;
    }
    while ( v11 != a5 );
  }

  return result;
}
