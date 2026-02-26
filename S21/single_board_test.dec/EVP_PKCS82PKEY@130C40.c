int __fastcall EVP_PKCS82PKEY(int a1)
{
  int result; // r0
  int v3; // r4
  int v4; // r0
  int (__fastcall *v5)(int, int); // r3
  int v6; // [sp+Ch] [bp-58h] BYREF
  _BYTE v7[84]; // [sp+10h] [bp-54h] BYREF

  result = PKCS8_pkey_get0(&v6, nullptr, nullptr, nullptr, a1);
  if ( result )
  {
    v3 = EVP_PKEY_new();
    if ( !v3 )
    {
      ERR_put_error(6, 111, 65, (int)"crypto/evp/evp_pkey.c", 31);
      return 0;
    }

    v4 = OBJ_obj2nid(v6);
    if ( EVP_PKEY_set_type(v3, v4) )
    {
      v5 = *(int (__fastcall **)(int, int))(*(_DWORD *)(v3 + 12) + 36);
      if ( v5 )
      {
        if ( v5(v3, a1) )
        {
          return v3;
        }

        ERR_put_error(6, 111, 145, (int)"crypto/evp/evp_pkey.c", 44);
      }
      else
      {
        ERR_put_error(6, 111, 144, (int)"crypto/evp/evp_pkey.c", 48);
      }
    }
    else
    {
      ERR_put_error(6, 111, 118, (int)"crypto/evp/evp_pkey.c", 36);
      i2t_ASN1_OBJECT(v7, 80, v6);
      ERR_add_error_data(2, "TYPE=", v7);
    }

    EVP_PKEY_free(v3);
    return 0;
  }

  return result;
}
