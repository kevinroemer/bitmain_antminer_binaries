int __fastcall EVP_DecryptUpdate(_DWORD *a1, void *a2, int *a3, char *a4, signed int a5)
{
  int v5; // r6
  int v7; // r9
  size_t v10; // r5
  int v11; // r6
  int result; // r0
  bool v13; // nf

  v5 = *a1;
  v7 = (int)a2;
  if ( (*(_DWORD *)(*a1 + 16) & 0x100000) != 0 )
  {
    result = (*(int (**)(void))(v5 + 24))();
    v13 = result < 0;
    if ( result >= 0 )
    {
      *a3 = result;
    }
    else
    {
      result = 0;
    }

    if ( v13 )
    {
      *a3 = result;
    }
    else
    {
      return 1;
    }
  }

  else if ( a5 <= 0 )
  {
    *a3 = *(_DWORD *)(*a1 + 16) & 0x100000;
    return a5 == 0;
  }

  else if ( (a1[23] & 0x100) != 0 )
  {
    return EVP_EncryptUpdate(a1, (int)a2, a3, a4, a5);
  }
  else
  {
    v10 = *(_DWORD *)(v5 + 4);
    if ( v10 > 32 )
    {
      OpenSSLDie("evp_enc.c", 455, "b <= sizeof ctx->final");
    }

    v11 = a1[25];
    if ( v11 )
    {
      v7 = (int)a2 + v10;
      sub_4B2D8(a2, a1 + 27, v10);
      v11 = 1;
    }

    result = EVP_EncryptUpdate(a1, v7, a3, a4, a5);
    if ( result )
    {
      if ( v10 <= 1 || a1[3] )
      {
        a1[25] = 0;
      }
      else
      {
        *a3 -= v10;
        a1[25] = 1;
        sub_4B2D8(a1 + 27, (const void *)(*a3 + v7), v10);
      }

      result = 1;
      if ( v11 )
      {
        result = 1;
        *a3 += v10;
      }
    }
  }

  return result;
}
