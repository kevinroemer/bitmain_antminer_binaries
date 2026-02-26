int __fastcall EVP_CIPHER_CTX_rand_key(_DWORD *a1, int a2)
{
  int v4; // r1
  int result; // r0
  int (*v6)(void); // r4

  if ( (*(_DWORD *)(*a1 + 16) & 0x200) != 0 )
  {
    v6 = *(int (**)(void))(*a1 + 44);
    if ( v6 )
    {
      result = v6();
      if ( result == -1 )
      {
        ERR_put_error(6, 124, 133, (int)"evp_enc.c", 622);
        return 0;
      }
    }
    else
    {
      ERR_put_error(6, 124, 132, (int)"evp_enc.c", 615);
      return 0;
    }
  }
  else
  {
    v4 = a1[22];
    return RAND_bytes(a2) > 0;
  }

  return result;
}
