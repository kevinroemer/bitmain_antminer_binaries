int __fastcall aes_ocb_ctrl(int *a1, int a2, size_t a3, _DWORD *a4)
{
  int cipher_data; // r0
  _DWORD *v9; // r5
  int v11; // r0
  int v12; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = (_DWORD *)cipher_data;
  switch ( a2 )
  {
    case 0:
      v11 = *a1;
      v9[124] = 0;
      v9[125] = 0;
      v9[179] = EVP_CIPHER_iv_length(v11);
      v9[164] = EVP_CIPHER_CTX_iv_noconst(a1);
      v9[177] = 0;
      v9[178] = 0;
      v9[180] = 16;
      return 1;

    case 8:
      v12 = EVP_CIPHER_CTX_get_cipher_data(a4);
      return CRYPTO_ocb128_copy_ctx(v12 + 504, v9 + 126, v12, v12 + 248);

    case 9:
      if ( a3 - 1 > 14 )
      {
        return 0;
      }

      *(_DWORD *)(cipher_data + 716) = a3;
      return 1;

    case 16:
      if ( a3 != *(_DWORD *)(cipher_data + 720) || !EVP_CIPHER_CTX_encrypting(a1) )
      {
        return 0;
      }

      memcpy(a4, v9 + 165, a3);
      return 1;

    case 17:
      if ( a4 )
      {
        if ( a3 == *(_DWORD *)(cipher_data + 720) && !EVP_CIPHER_CTX_encrypting(a1) )
        {
          memcpy(v9 + 165, a4, a3);
          return 1;
        }

        return 0;
      }

      if ( a3 > 16 )
      {
        return 0;
      }

      *(_DWORD *)(cipher_data + 720) = a3;
      return 1;

    case 37:
      *a4 = *(_DWORD *)(cipher_data + 716);
      return 1;

    default:
      return -1;
  }
}
