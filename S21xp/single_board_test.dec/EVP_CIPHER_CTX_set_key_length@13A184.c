int __fastcall EVP_CIPHER_CTX_set_key_length(_DWORD *a1, int a2)
{
  int v2; // r2

  v2 = *(_DWORD *)(*a1 + 16);
  if ( (v2 & 0x80) != 0 )
  {
    return EVP_CIPHER_CTX_ctrl((int)a1);
  }

  if ( a2 == a1[22] )
  {
    return 1;
  }

  if ( a2 > 0 && (v2 & 8) != 0 )
  {
    a1[22] = a2;
    return 1;
  }
  else
  {
    ERR_put_error(6, 122, 130, (int)"crypto/evp/evp_enc.c", 640);
    return 0;
  }
}
