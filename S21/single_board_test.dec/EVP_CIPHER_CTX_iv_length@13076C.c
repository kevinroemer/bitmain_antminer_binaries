int __fastcall EVP_CIPHER_CTX_iv_length(int *a1)
{
  int v3; // [sp+4h] [bp-4h]

  if ( (EVP_CIPHER_flags(*a1) & 0x800) == 0 )
  {
    return *(_DWORD *)(*a1 + 12);
  }

  if ( EVP_CIPHER_CTX_ctrl((int)a1) == 1 )
  {
    return v3;
  }

  return -1;
}
