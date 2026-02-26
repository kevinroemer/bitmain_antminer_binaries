_DWORD *__fastcall d2i_PrivateKey(int a1, _DWORD **a2, int a3, int a4)
{
  _DWORD *v8; // r4
  _DWORD *v9; // r0
  int v10; // r0
  int (__fastcall *v11)(_DWORD *, int, int); // r6
  int v12; // r6
  _DWORD *v14; // r0

  if ( a2 && (v8 = *a2) != nullptr )
  {
    v9 = (_DWORD *)v8[4];
    if ( v9 )
    {
      ENGINE_finish(v9);
      v8[4] = 0;
    }
  }
  else
  {
    v8 = EVP_PKEY_new();
    if ( !v8 )
    {
      ERR_put_error(13, 154, 6, (int)"d2i_pr.c", 78);
      return v8;
    }
  }

  if ( EVP_PKEY_set_type(v8, a1) )
  {
    v10 = v8[3];
    v11 = *(int (__fastcall **)(_DWORD *, int, int))(v10 + 92);
    if ( v11 )
    {
      if ( v11(v8, a3, a4) )
      {
        goto LABEL_xB7FB2;
      }

      v10 = v8[3];
    }

    if ( *(_DWORD *)(v10 + 36) )
    {
      v12 = d2i_PKCS8_PRIV_KEY_INFO(0, a3, a4);
      if ( v12 )
      {
        EVP_PKEY_free(v8);
        v8 = (_DWORD *)EVP_PKCS82PKEY(v12);
        PKCS8_PRIV_KEY_INFO_free(v12);

LABEL_xB7FB2:
        if ( a2 )
        {
          *a2 = v8;
        }

        return v8;
      }
    }
    else
    {
      ERR_put_error(13, 154, 13, (int)"d2i_pr.c", 108);
    }
  }
  else
  {
    ERR_put_error(13, 154, 163, (int)"d2i_pr.c", 92);
  }

  if ( a2 && *a2 == v8 )
  {
    return nullptr;
  }

  v14 = v8;
  v8 = nullptr;
  EVP_PKEY_free(v14);
  return v8;
}
