int __fastcall gost_enc_cfb(_DWORD *a1, int *a2, _BYTE *a3, _BYTE *a4, int a5)
{
  int v7; // r1
  int result; // r0
  int v11; // r6
  char v12; // r3
  char v13; // r9
  char v14; // r2
  char v15; // r12
  char v16; // r1
  char v17; // r0
  char v18; // r3
  char v19; // r1
  char v20; // r10
  char v21; // r2
  char v22; // r9
  char v23; // r3
  char v24; // r10
  char v25; // r12
  char v26; // r9
  char v27; // r0
  char v28; // r12
  char v29; // r1
  char v30; // r2
  char v31; // r1
  char v32; // r3
  int v33; // [sp+0h] [bp-10h] BYREF
  int v34; // [sp+4h] [bp-Ch]
  _BYTE v35[8]; // [sp+8h] [bp-8h] BYREF

  v7 = a2[1];
  result = *a2;
  v33 = *a2;
  v34 = v7;
  if ( a5 > 0 )
  {
    v11 = 0;
    do
    {
      ++v11;
      gostcrypt(a1, (unsigned __int8 *)&v33, v35);
      v12 = v35[1];
      v13 = v35[2];
      v14 = *a3 ^ v35[0];
      v15 = v35[3];
      *a4 = v14;
      v16 = a3[1];
      v17 = v35[4];
      LOBYTE(v33) = v14;
      v18 = v16 ^ v12;
      v19 = v35[5];
      a4[1] = v18;
      v20 = a3[2];
      v21 = v35[6];
      BYTE1(v33) = v18;
      v22 = v20 ^ v13;
      v23 = v35[7];
      a4[2] = v22;
      v24 = a3[3];
      BYTE2(v33) = v22;
      v25 = v24 ^ v15;
      a4[3] = v25;
      v26 = a3[4];
      HIBYTE(v33) = v25;
      v27 = v26 ^ v17;
      a4[4] = v27;
      v28 = a3[5];
      LOBYTE(v34) = v27;
      v29 = v28 ^ v19;
      a4[5] = v29;
      result = (unsigned __int8)a3[6];
      BYTE1(v34) = v29;
      v30 = result ^ v21;
      a4[6] = v30;
      v31 = a3[7];
      a3 += 8;
      BYTE2(v34) = v30;
      v32 = v31 ^ v23;
      a4[7] = v32;
      a4 += 8;
      HIBYTE(v34) = v32;
    }
    while ( v11 != a5 );
  }

  return result;
}
