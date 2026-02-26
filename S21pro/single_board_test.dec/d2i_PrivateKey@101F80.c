int __fastcall d2i_PrivateKey(int a1, int *a2, _DWORD *a3, int a4)
{
  int v8; // r4
  int v9; // r3
  int (__fastcall *v10)(int, _DWORD *, int); // r8
  int v11; // r9
  int v12; // r8
  int v13; // r4
  bool v14; // zf
  int result; // r0
  _DWORD v16[2]; // [sp+Ch] [bp-8h] BYREF

  v16[0] = *a3;
  if ( a2 && (v8 = *a2) != 0 )
  {
    ENGINE_finish(*(_DWORD *)(v8 + 16));
    *(_DWORD *)(v8 + 16) = 0;
  }
  else
  {
    v8 = EVP_PKEY_new();
    if ( !v8 )
    {
      ERR_put_error(13, 154, 6, "crypto/asn1/d2i_pr.c", 29);
      return 0;
    }
  }

  if ( !EVP_PKEY_set_type(v8, a1) )
  {
    ERR_put_error(13, 154, 163, "crypto/asn1/d2i_pr.c", 41);

LABEL_x200C:
    if ( a2 && v8 == *a2 )
    {
      return 0;
    }

    EVP_PKEY_free(v8);
    return 0;
  }

  v9 = *(_DWORD *)(v8 + 12);
  v10 = *(int (__fastcall **)(int, _DWORD *, int))(v9 + 96);
  if ( v10 )
  {
    if ( v10(v8, v16, a4) )
    {
      goto LABEL_x2046;
    }

    v9 = *(_DWORD *)(v8 + 12);
  }

  if ( !*(_DWORD *)(v9 + 36) )
  {
    ERR_put_error(13, 154, 13, "crypto/asn1/d2i_pr.c", 62);
    goto LABEL_x200C;
  }

  v11 = d2i_PKCS8_PRIV_KEY_INFO(0, v16, a4);
  if ( !v11 )
  {
    goto LABEL_x200C;
  }

  v12 = EVP_PKCS82PKEY();
  PKCS8_PRIV_KEY_INFO_free(v11);
  if ( !v12 )
  {
    goto LABEL_x200C;
  }

  EVP_PKEY_free(v8);
  v13 = EVP_PKEY_type(a1);
  v14 = v13 == EVP_PKEY_base_id(v12);
  v8 = v12;
  if ( !v14 )
  {
    goto LABEL_x200C;
  }

LABEL_x2046:
  result = v8;
  *a3 = v16[0];
  if ( a2 )
  {
    *a2 = v8;
    return v8;
  }

  return result;
}
