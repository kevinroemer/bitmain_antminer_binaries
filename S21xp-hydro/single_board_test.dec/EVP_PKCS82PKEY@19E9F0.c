_DWORD *__fastcall EVP_PKCS82PKEY(int a1)
{
  _DWORD *v2; // r4
  char *v3; // r0
  int (__fastcall *v4)(_DWORD *, int); // r3
  _DWORD *v6; // r0
  char *v7; // [sp+Ch] [bp-58h] BYREF
  _BYTE v8[84]; // [sp+10h] [bp-54h] BYREF

  v2 = (_DWORD *)PKCS8_pkey_get0(&v7, nullptr, nullptr, nullptr, a1);
  if ( v2 )
  {
    v2 = EVP_PKEY_new();
    if ( !v2 )
    {
      ERR_put_error(6, 111, 65, (int)"evp_pkey.c", 79);
      return v2;
    }

    v3 = OBJ_obj2nid((int)v7);
    if ( EVP_PKEY_set_type(v2, (int)v3) )
    {
      v4 = *(int (__fastcall **)(_DWORD *, int))(v2[3] + 36);
      if ( v4 )
      {
        if ( v4(v2, a1) )
        {
          return v2;
        }

        ERR_put_error(6, 111, 145, (int)"evp_pkey.c", 92);
      }
      else
      {
        ERR_put_error(6, 111, 144, (int)"evp_pkey.c", 96);
      }
    }
    else
    {
      ERR_put_error(6, 111, 118, (int)"evp_pkey.c", 84);
      i2t_ASN1_OBJECT(v8, 80, v7);
      ERR_add_error_data(2, "TYPE=", v8);
    }

    v6 = v2;
    v2 = nullptr;
    EVP_PKEY_free(v6);
  }

  return v2;
}
