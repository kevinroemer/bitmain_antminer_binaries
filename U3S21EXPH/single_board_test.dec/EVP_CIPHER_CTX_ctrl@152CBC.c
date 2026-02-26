int __fastcall EVP_CIPHER_CTX_ctrl(int a1)
{
  int (*v1)(void); // r4
  int result; // r0

  if ( *(_DWORD *)a1 )
  {
    v1 = *(int (**)(void))(*(_DWORD *)a1 + 44);
    if ( v1 )
    {
      result = v1();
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
    ERR_put_error(6, 124, 131, (int)"evp_enc.c", 610);
    return 0;
  }

  return result;
}
