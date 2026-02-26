int __fastcall aria_ccm_ctrl(int a1, int a2, size_t a3, _DWORD *a4)
{
  _DWORD *cipher_data; // r0
  _DWORD *v9; // r5
  int v10; // r3
  int v12; // r0
  int v13; // r1
  int v14; // r2
  __int16 v15; // r4
  unsigned int v16; // r3
  int v17; // r4
  int v18; // r3
  int v19; // r0
  _DWORD *v20; // r3
  _DWORD *v21; // r0
  void *v22; // r0

  cipher_data = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = cipher_data;
  switch ( a2 )
  {
    case 0:
      cipher_data[75] = 12;
      cipher_data[70] = 0;
      cipher_data[71] = 0;
      cipher_data[72] = 0;
      cipher_data[73] = 0;
      cipher_data[74] = 8;
      cipher_data[76] = -1;
      return 1;

    case 8:
      v19 = EVP_CIPHER_CTX_get_cipher_data(a4);
      v20 = (_DWORD *)v9[89];
      if ( !v20 )
      {
        return 1;
      }

      if ( v20 != v9 )
      {
        return 0;
      }

      *(_DWORD *)(v19 + 356) = v19;
      return 1;

    case 9:
      a3 = 15 - a3;
      goto LABEL_x86A;

    case 16:
      if ( !EVP_CIPHER_CTX_encrypting(a1) || !v9[72] || !CRYPTO_ccm128_tag((int)(v9 + 78), a4) )
      {
        return 0;
      }

      v10 = 1;
      v9[72] = 0;
      v9[71] = 0;
      v9[73] = 0;
      return v10;

    case 17:
      if ( (a3 & 1) != 0 || a3 - 4 > 12 )
      {
        return 0;
      }

      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        if ( a4 )
        {
          return 0;
        }
      }

      else if ( a4 )
      {
        v9[72] = 1;
        v22 = (void *)EVP_CIPHER_CTX_buf_noconst(a1);
        memcpy(v22, a4, a3);
      }

      v9[75] = a3;
      return 1;

    case 18:
      if ( a3 != 4 )
      {
        return 0;
      }

      v21 = (_DWORD *)EVP_CIPHER_CTX_iv_noconst(a1);
      v10 = 1;
      *v21 = *a4;
      return v10;

    case 20:
LABEL_x86A:
      if ( a3 - 2 > 6 )
      {
        return 0;
      }

      cipher_data[74] = a3;
      return 1;

    case 22:
      if ( a3 != 13 )
      {
        return 0;
      }

      v12 = EVP_CIPHER_CTX_buf_noconst(a1);
      v13 = a4[1];
      v14 = a4[2];
      *(_DWORD *)v12 = *a4;
      *(_DWORD *)(v12 + 4) = v13;
      *(_DWORD *)(v12 + 8) = v14;
      *(_BYTE *)(v12 + 12) = *((_BYTE *)a4 + 12);
      v9[76] = 13;
      v15 = *(char *)(EVP_CIPHER_CTX_buf_noconst(a1) + 11) << 8;
      v16 = (unsigned __int16)(*(unsigned __int8 *)(EVP_CIPHER_CTX_buf_noconst(a1) + 12) | v15);
      if ( v16 <= 7 )
      {
        return 0;
      }

      v17 = (unsigned __int16)(v16 - 8);
      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        goto LABEL_x8E0;
      }

      v18 = v9[75];
      if ( v17 < v18 )
      {
        return 0;
      }

      LOWORD(v17) = v17 - v18;

LABEL_x8E0:
      *(_BYTE *)(EVP_CIPHER_CTX_buf_noconst(a1) + 11) = BYTE1(v17);
      *(_BYTE *)(EVP_CIPHER_CTX_buf_noconst(a1) + 12) = v17;
      return v9[75];

    case 37:
      *a4 = 15 - cipher_data[74];
      return 1;

    default:
      return -1;
  }
}
