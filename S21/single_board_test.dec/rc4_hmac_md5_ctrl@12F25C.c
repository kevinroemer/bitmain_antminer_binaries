int __fastcall rc4_hmac_md5_ctrl(int a1, int a2, signed int a3, unsigned __int8 *a4)
{
  _DWORD *cipher_data; // r5
  int v10; // r8
  _DWORD *v11; // r0
  int v12; // r5
  int v13; // r4
  void *v14; // r0
  _DWORD v15[17]; // [sp+0h] [bp-44h] BYREF

  cipher_data = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
  if ( a2 == 22 )
  {
    if ( a3 != 13 )
    {
      return -1;
    }

    v13 = a4[12] | (a4[11] << 8);
    if ( !EVP_CIPHER_CTX_encrypting(a1) )
    {
      if ( v13 <= 15 )
      {
        return -1;
      }

      v13 -= 16;
      a4[12] = v13;
      a4[11] = BYTE1(v13);
    }

    cipher_data[327] = v13;
    v14 = memcpy(cipher_data + 304, cipher_data + 258, 92u);
    MD5_Update((int)v14, a4, 13u);
    return 16;
  }
  else
  {
    if ( a2 != 23 )
    {
      return -1;
    }

    memset(v15, 0, 64u);
    v10 = (int)(cipher_data + 258);
    if ( a3 > 64 )
    {
      MD5_Init(cipher_data + 258);
      MD5_Update((int)(cipher_data + 258), a4, a3);
      MD5_Final(v15, cipher_data + 258);
    }
    else
    {
      memcpy(v15, a4, a3);
    }

    v11 = cipher_data + 258;
    v12 = (int)(cipher_data + 281);
    v15[0] ^= 909522486u;
    v15[1] ^= 909522486u;
    v15[6] ^= 909522486u;
    v15[4] ^= 909522486u;
    v15[2] ^= 909522486u;
    v15[7] ^= 909522486u;
    v15[8] ^= 909522486u;
    v15[9] ^= 909522486u;
    v15[11] ^= 909522486u;
    v15[5] ^= 909522486u;
    v15[12] ^= 909522486u;
    v15[15] ^= 909522486u;
    v15[3] ^= 909522486u;
    v15[10] ^= 909522486u;
    v15[13] ^= 909522486u;
    v15[14] ^= 909522486u;
    MD5_Init(v11);
    MD5_Update(v10, v15, 64u);
    v15[0] ^= 1785358954u;
    v15[1] ^= 1785358954u;
    v15[2] ^= 1785358954u;
    v15[6] ^= 1785358954u;
    v15[5] ^= 1785358954u;
    v15[3] ^= 1785358954u;
    v15[7] ^= 1785358954u;
    v15[8] ^= 1785358954u;
    v15[9] ^= 1785358954u;
    v15[13] ^= 1785358954u;
    v15[15] ^= 1785358954u;
    v15[14] ^= 1785358954u;
    v15[4] ^= 1785358954u;
    v15[10] ^= 1785358954u;
    v15[11] ^= 1785358954u;
    v15[12] ^= 1785358954u;
    MD5_Init(v12);
    MD5_Update(v12, v15, 64u);
    OPENSSL_cleanse((int)v15, 64u);
    return 1;
  }
}
