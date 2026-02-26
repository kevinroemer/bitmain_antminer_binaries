int __fastcall des_ede3_cfb1_cipher(int a1, int a2, int a3, int a4)
{
  unsigned int v8; // r4
  unsigned int v9; // r5
  char v10; // r6
  char v11; // r3
  int v12; // r1
  int v14; // [sp+0h] [bp-34h]
  int v15; // [sp+10h] [bp-24h]
  int v16; // [sp+1Ch] [bp-18h]
  char v17[8]; // [sp+20h] [bp-14h] BYREF
  _BYTE v18[12]; // [sp+28h] [bp-Ch] BYREF

  if ( a4 )
  {
    v8 = 0;
    v16 = a1 + 32;
    do
    {
      v9 = v8 >> 3;
      v15 = *(_DWORD *)(a1 + 8);
      v14 = *(_DWORD *)(a1 + 96);
      if ( (((int)*(unsigned __int8 *)(a3 + (v8 >> 3)) >> (~(_BYTE)v8 & 7)) & 1) != 0 )
      {
        v10 = -128;
      }
      else
      {
        v10 = 0;
      }

      v17[0] = v10;
      DES_ede3_cfb_encrypt(v17, v18, 1, 1, v14, v14 + 128, v14 + 256, v16, v15);
      v11 = v8 & 7;
      v12 = 128 >> (v8++ & 7);
      *(_BYTE *)(a2 + v9) = *(_BYTE *)(a2 + v9) & ~(_BYTE)v12 | ((v18[0] & 0x80) >> v11);
    }
    while ( v8 != a4 );
  }

  return 1;
}
