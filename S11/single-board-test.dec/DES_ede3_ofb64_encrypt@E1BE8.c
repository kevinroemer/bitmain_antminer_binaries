int __fastcall DES_ede3_ofb64_encrypt(
        int result,
        _BYTE *a2,
        int a3,
        _DWORD *a4,
        int *a5,
        _DWORD *a6,
        unsigned __int8 *a7,
        int *a8)
{
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r4
  unsigned int v13; // r11
  unsigned int v14; // r9
  unsigned int v15; // r10
  unsigned int v16; // r12
  int v17; // r7
  int v18; // r8
  char v19; // t1
  unsigned int v20; // [sp+4h] [bp-28h]
  unsigned int v21; // [sp+8h] [bp-24h]
  unsigned int v23; // [sp+18h] [bp-14h]
  unsigned int v24; // [sp+1Ch] [bp-10h]
  unsigned int v25; // [sp+20h] [bp-Ch] BYREF
  unsigned int v26; // [sp+24h] [bp-8h]

  v10 = (a7[2] << 16) | (a7[1] << 8) | *a7 | (a7[3] << 24);
  v11 = (a7[6] << 16) | (a7[5] << 8) | a7[4] | (a7[7] << 24);
  v12 = *a8;
  v13 = v11 >> 8;
  v14 = HIBYTE(v10);
  v15 = HIWORD(v11);
  v16 = HIBYTE(v11);
  v20 = v10 >> 8;
  v21 = HIWORD(v10);
  v25 = v10;
  v23 = v10;
  v26 = v11;
  v24 = v11;
  if ( a3 )
  {
    v17 = result - 1;
    v18 = 0;
    do
    {
      if ( !v12 )
      {
        ++v18;
        DES_encrypt3((int *)&v25, a4, a5, a6);
        LOBYTE(v10) = v25;
        LOBYTE(v11) = v26;
        v23 = v25;
        v13 = v26 >> 8;
        v15 = HIWORD(v26);
        v20 = v25 >> 8;
        v16 = HIBYTE(v26);
        v21 = HIWORD(v25);
        v14 = HIBYTE(v25);
        v24 = v26;
      }

      --a3;
      v19 = *(_BYTE *)++v17;
      result = *((unsigned __int8 *)&v23 + v12);
      v12 = ((_BYTE)v12 + 1) & 7;
      *a2++ = result ^ v19;
    }
    while ( a3 );

    if ( v18 )
    {
      *a7 = v10;
      a7[3] = v14;
      a7[2] = v21;
      a7[1] = v20;
      a7[4] = v11;
      a7[5] = v13;
      a7[6] = v15;
      a7[7] = v16;
    }
  }

  *a8 = v12;
  return result;
}
