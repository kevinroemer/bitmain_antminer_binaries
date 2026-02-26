_DWORD *__fastcall policy_data_new(char ***a1, char **a2, int a3)
{
  bool v3; // zf
  char **v6; // r4
  _DWORD *v7; // r6
  void **v8; // r7
  _DWORD *result; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3

  v3 = a1 == nullptr;
  if ( !a1 )
  {
    v3 = a2 == nullptr;
  }

  if ( v3 )
  {
    return nullptr;
  }

  if ( a2 )
  {
    v6 = OBJ_dup(a2);
    if ( !v6 )
    {
      return nullptr;
    }
  }
  else
  {
    v6 = nullptr;
  }

  v7 = CRYPTO_zalloc((void *)16);
  if ( !v7 )
  {
    ERR_put_error(34, 171, 65, (int)"crypto/x509v3/pcy_data.c", 54);
    ASN1_OBJECT_free(v6, v10, v11, v12);
    return nullptr;
  }

  v8 = OPENSSL_sk_new_null();
  v7[3] = v8;
  if ( !v8 )
  {
    CRYPTO_free(v7);
    ASN1_OBJECT_free(v6, v13, v14, v15);
    ERR_put_error(34, 171, 65, (int)"crypto/x509v3/pcy_data.c", 62);
    return nullptr;
  }

  if ( a3 )
  {
    *v7 = 16;
    if ( v6 )
    {
LABEL_xB3A:
      v7[1] = v6;
      result = v7;
      if ( !a1 )
      {
        return result;
      }

      goto LABEL_xB40;
    }
  }

  else if ( v6 )
  {
    goto LABEL_xB3A;
  }

  v7[1] = *a1;
  *a1 = v6;

LABEL_xB40:
  result = v7;
  v7[2] = a1[1];
  a1[1] = nullptr;
  return result;
}
