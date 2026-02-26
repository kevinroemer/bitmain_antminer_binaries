int __fastcall des_cfb1_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // r2
  int v7; // r10
  unsigned int v9; // r0
  _BOOL4 v10; // r3
  int v11; // r8
  int v12; // r3
  unsigned int v13; // r4
  int v14; // r10
  int v15; // r6
  unsigned int v16; // r5
  char v17; // lr
  char v18; // r3
  int v19; // r1
  int v20; // r3
  unsigned int v21; // r1
  unsigned int v22; // r0
  int v24; // [sp+0h] [bp-2Ch]
  int v25; // [sp+8h] [bp-24h]
  unsigned int v26; // [sp+10h] [bp-1Ch]
  unsigned int v27; // [sp+14h] [bp-18h]
  char v28[8]; // [sp+18h] [bp-14h] BYREF
  char v29[12]; // [sp+20h] [bp-Ch] BYREF

  v27 = a4;
  if ( a4 >= 134217728 )
  {
    a4 = 134217728;
  }

  v6 = v27;
  v7 = a1 + 32;
  v9 = a4;
  v26 = a4;
  while ( 1 )
  {
    v10 = v6 >= v9;
    if ( !v6 )
    {
      v10 = 0;
    }

    if ( !v10 )
    {
      break;
    }

    v11 = 8 * v9;
    if ( 8 * v9 )
    {
      v12 = v7;
      v13 = 0;
      v14 = a2;
      v15 = v12;
      do
      {
        v16 = v13 >> 3;
        v24 = *(_DWORD *)(a1 + 96);
        v25 = *(_DWORD *)(a1 + 8);
        if ( (((int)*(unsigned __int8 *)(a3 + (v13 >> 3)) >> (~(_BYTE)v13 & 7)) & 1) != 0 )
        {
          v17 = -128;
        }
        else
        {
          v17 = 0;
        }

        v28[0] = v17;
        DES_cfb_encrypt(v28, v29, 1, 1, v24, v15, v25);
        v18 = v13 & 7;
        v19 = 128 >> (v13++ & 7);
        *(_BYTE *)(v14 + v16) = *(_BYTE *)(v14 + v16) & ~(_BYTE)v19 | ((v29[0] & 0x80) >> v18);
      }
      while ( v13 != v11 );

      v20 = v15;
      a2 = v14;
      v7 = v20;
    }

    v21 = v26;
    a3 += v26;
    a2 += v26;
    v22 = v27 - v26;
    if ( v26 >= v27 - v26 )
    {
      v21 = v27 - v26;
    }

    v27 -= v26;
    v26 = v21;
    v6 = v22;
    v9 = v21;
  }

  return 1;
}
