int __fastcall EVP_CIPHER_CTX_rand_key(_DWORD *a1, int a2)
{
  if ( (*(_DWORD *)(*a1 + 16) & 0x200) != 0 )
  {
    return EVP_CIPHER_CTX_ctrl((int)a1);
  }
  else
  {
    return RAND_priv_bytes(a2, a1[22]) > 0;
  }
}
