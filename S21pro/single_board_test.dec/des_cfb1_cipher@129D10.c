int __fastcall des_cfb1_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v5; // r2
  unsigned int v8; // r4
  unsigned int v9; // r5
  char v10; // r3
  int cipher_data; // r11
  int v12; // r10
  int v13; // r0
  char v14; // r1
  int v15; // r0
  unsigned int v16; // r3
  unsigned int v17; // r1
  unsigned int v18; // r2
  _BOOL4 v19; // r3
  unsigned int v21; // [sp+18h] [bp-14h]
  unsigned int v22; // [sp+1Ch] [bp-10h]
  char v23[4]; // [sp+20h] [bp-Ch] BYREF
  char v24[8]; // [sp+24h] [bp-8h] BYREF

  if ( a4 >= 134217728 )
  {
    v5 = 134217728;
  }
  else
  {
    v5 = a4;
  }

  v22 = a4;
  v21 = v5;
  if ( a4 )
  {
    do
    {
      if ( 8 * v21 )
      {
        v8 = 0;
        do
        {
          v9 = v8 >> 3;
          if ( (((int)*(unsigned __int8 *)(a3 + (v8 >> 3)) >> (~(_BYTE)v8 & 7)) & 1) != 0 )
          {
            v10 = -128;
          }
          else
          {
            v10 = 0;
          }

          v23[0] = v10;
          cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
          v12 = EVP_CIPHER_CTX_iv_noconst(a1);
          v13 = EVP_CIPHER_CTX_encrypting(a1);
          DES_cfb_encrypt(v23, v24, 1, 1, cipher_data, v12, v13);
          v14 = v8 & 7;
          v15 = 128 >> (v8++ & 7);
          *(_BYTE *)(a2 + v9) = ((v24[0] & 0x80) >> v14) | *(_BYTE *)(a2 + v9) & ~(_BYTE)v15;
        }
        while ( v8 != 8 * v21 );
      }

      a3 += v21;
      a2 += v21;
      v16 = v22 - v21;
      v17 = v21;
      v18 = v22 - v21;
      if ( v21 >= v22 - v21 )
      {
        v17 = v22 - v21;
      }

      v22 -= v21;
      v21 = v17;
      v19 = v16 != 0;
      if ( v17 > v18 )
      {
        v19 = 0;
      }
    }
    while ( v19 );
  }

  return 1;
}
