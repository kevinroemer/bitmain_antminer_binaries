int __fastcall rc2_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  _DWORD *cipher_data; // r4

  if ( a2 == 2 )
  {
    *a4 = *(_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
    return 1;
  }

  else if ( a2 == 3 )
  {
    if ( a3 <= 0 )
    {
      return 0;
    }

    *(_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1) = a3;
    return 1;
  }
  else
  {
    if ( a2 )
    {
      return -1;
    }

    cipher_data = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
    *cipher_data = 8 * EVP_CIPHER_CTX_key_length(a1);
    return 1;
  }
}
