void **__fastcall i2v_AUTHORITY_INFO_ACCESS(int a1, _DWORD *a2, int a3)
{
  int v4; // r8
  signed int v5; // r5
  _DWORD *v6; // r4
  _DWORD *v7; // r0
  _DWORD *v8; // r11
  int v9; // r6
  size_t v10; // r4
  void *v11; // r4
  void *v12; // r0
  bool v13; // zf
  void **result; // r0
  _BOOL4 v15; // r3
  void *v16; // [sp+Ch] [bp-14h]
  char v19[84]; // [sp+20h] [bp+0h] BYREF

  v4 = a3;
  v5 = 0;
  while ( 1 )
  {
    if ( v5 >= OPENSSL_sk_num((int)a2) )
    {
      v13 = a3 == 0;
      if ( !a3 )
      {
        v13 = v4 == 0;
      }

      if ( v13 )
      {
        return OPENSSL_sk_new_null();
      }
      else
      {
        return (void **)v4;
      }
    }

    v6 = (_DWORD *)OPENSSL_sk_value(a2, v5);
    v7 = (_DWORD *)i2v_GENERAL_NAME(a1, v6[1], v4);
    v8 = v7;
    if ( !v7 )
    {
      break;
    }

    v4 = (int)v7;
    v9 = OPENSSL_sk_value(v7, v5);
    i2t_ASN1_OBJECT(v19, 80, *v6);
    ++v5;
    v10 = strlen(v19);
    v11 = (void *)(strlen(*(const char **)(v9 + 4)) + v10 + 4);
    v12 = CRYPTO_malloc(v11);
    v16 = v12;
    if ( !v12 )
    {
      v4 = (int)v8;
      break;
    }

    BIO_snprintf(v12, (unsigned int)v11, "%s - %s", v19, *(_DWORD *)(v9 + 4));
    CRYPTO_free(*(void **)(v9 + 4));
    *(_DWORD *)(v9 + 4) = v16;
  }

  ERR_put_error(34, 138, 65, (int)"crypto/x509v3/v3_info.c", 94);
  v15 = a3 == 0;
  if ( !v4 )
  {
    v15 = 0;
  }

  result = (void **)v15;
  if ( v15 )
  {
    OPENSSL_sk_pop_free(v4, (void (__fastcall *)(int))X509V3_conf_free);
    return nullptr;
  }

  return result;
}
