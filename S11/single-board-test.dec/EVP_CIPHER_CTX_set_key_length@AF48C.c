int __fastcall EVP_CIPHER_CTX_set_key_length(_DWORD *a1, int a2)
{
  int v2; // r2
  int result; // r0
  int (*v4)(void); // r4

  v2 = *(_DWORD *)(*a1 + 16);
  if ( (v2 & 0x80) != 0 )
  {
    v4 = *(int (**)(void))(*a1 + 44);
    if ( v4 )
    {
      result = v4();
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

  else if ( a1[22] == a2 )
  {
    return 1;
  }

  else if ( a2 > 0 && (v2 & 8) != 0 )
  {
    a1[22] = a2;
    return 1;
  }
  else
  {
    ERR_put_error(6, 122, 130, (int)"evp_enc.c", 593);
    return 0;
  }

  return result;
}
