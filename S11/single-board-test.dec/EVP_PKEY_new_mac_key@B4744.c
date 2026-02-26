_DWORD *__fastcall EVP_PKEY_new_mac_key(int a1, _DWORD *a2)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int v4; // r1
  int (*v5)(void); // r1
  _DWORD *v6; // r5
  _DWORD *v7; // r0

  v2 = EVP_PKEY_CTX_new_id(a1, a2);
  v3 = v2;
  if ( !v2 )
  {
    return nullptr;
  }

  v4 = *v2;
  if ( *v2 && *(_DWORD *)(v4 + 32) )
  {
    v5 = *(int (**)(void))(v4 + 28);
    v2[4] = 4;
    if ( v5 && v5() <= 0 )
    {
      v3[4] = 0;
    }

    else if ( EVP_PKEY_CTX_ctrl((int)v3, -1, 4) > 0 )
    {
      if ( *v3 && *(_DWORD *)(*v3 + 32) )
      {
        if ( v3[4] == 4 )
        {
          v6 = EVP_PKEY_new();
          if ( (*(int (__fastcall **)(_DWORD *, _DWORD *))(*v3 + 32))(v3, v6) <= 0 )
          {
            v7 = v6;
            v6 = nullptr;
            EVP_PKEY_free(v7);
          }
        }
        else
        {
          ERR_put_error(6, 146, 151, (int)"pmeth_gn.c", 140);
          v6 = nullptr;
        }
      }
      else
      {
        ERR_put_error(6, 146, 150, (int)"pmeth_gn.c", 136);
        v6 = nullptr;
      }

      goto LABEL_x47CE;
    }
  }
  else
  {
    ERR_put_error(6, 147, 150, (int)"pmeth_gn.c", 118);
  }

  v6 = nullptr;

LABEL_x47CE:
  EVP_PKEY_CTX_free(v3);
  return v6;
}
