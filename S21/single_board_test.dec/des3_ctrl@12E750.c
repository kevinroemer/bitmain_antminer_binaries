int __fastcall des3_ctrl(int a1, int a2, int a3, int a4)
{
  int v6; // r0

  if ( a2 != 6 )
  {
    return -1;
  }

  v6 = EVP_CIPHER_CTX_key_length(a1);
  if ( RAND_priv_bytes(a4, v6) <= 0 )
  {
    return 0;
  }

  DES_set_odd_parity(a4);
  if ( EVP_CIPHER_CTX_key_length(a1) > 15 )
  {
    DES_set_odd_parity(a4 + 8);
    if ( EVP_CIPHER_CTX_key_length(a1) <= 23 )
    {
      return 1;
    }
  }

  else if ( EVP_CIPHER_CTX_key_length(a1) <= 23 )
  {
    return 1;
  }

  DES_set_odd_parity(a4 + 16);
  return 1;
}
