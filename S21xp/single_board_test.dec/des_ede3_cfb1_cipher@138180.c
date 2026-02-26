int __fastcall des_ede3_cfb1_cipher(int a1, int a2, int a3, int a4)
{
  unsigned int i; // r4
  unsigned int v8; // r6
  char v9; // r3
  int cipher_data; // r9
  int v11; // r10
  int v12; // r11
  int v13; // r8
  int v14; // r0
  char v15; // r1
  int v16; // r0
  int v18; // [sp+18h] [bp-1Ch]
  char v20[4]; // [sp+28h] [bp-Ch] BYREF
  _BYTE v21[8]; // [sp+2Ch] [bp-8h] BYREF

  v18 = a4;
  if ( !EVP_CIPHER_CTX_test_flags(a1, 8192) )
  {
    v18 = 8 * a4;
  }

  if ( v18 )
  {
    for ( i = 0; i != v18; ++i )
    {
      v8 = i >> 3;
      if ( (((int)*(unsigned __int8 *)(a3 + (i >> 3)) >> (~(_BYTE)i & 7)) & 1) != 0 )
      {
        v9 = -128;
      }
      else
      {
        v9 = 0;
      }

      v20[0] = v9;
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v11 = EVP_CIPHER_CTX_get_cipher_data(a1);
      v12 = EVP_CIPHER_CTX_get_cipher_data(a1);
      v13 = EVP_CIPHER_CTX_iv_noconst(a1);
      v14 = EVP_CIPHER_CTX_encrypting(a1);
      DES_ede3_cfb_encrypt(v20, v21, 1, 1, cipher_data, v11 + 128, v12 + 256, v13, v14);
      v15 = i & 7;
      v16 = 128 >> (i & 7);
      *(_BYTE *)(a2 + v8) = ((v21[0] & 0x80) >> v15) | *(_BYTE *)(a2 + v8) & ~(_BYTE)v16;
    }
  }

  return 1;
}
