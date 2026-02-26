int *__fastcall v2i_EXTENDED_KEY_USAGE(int a1, int a2, _DWORD *a3)
{
  int v4; // r8
  int *v5; // r7
  unsigned int v6; // r4
  char **v7; // r0
  char **v8; // r5
  int v9; // r6
  char *v10; // r0

  v4 = OPENSSL_sk_num((int)a3);
  v5 = (int *)OPENSSL_sk_new_reserve(nullptr, v4);
  if ( v5 )
  {
    if ( v4 > 0 )
    {
      v6 = 0;
      do
      {
        v9 = OPENSSL_sk_value(a3, v6);
        v10 = *(char **)(v9 + 8);
        ++v6;
        if ( v10 )
        {
          v7 = OBJ_txt2obj(v10, 0);
          v8 = v7;
          if ( !v7 )
          {
            goto LABEL_x4C0;
          }
        }
        else
        {
          v7 = OBJ_txt2obj(*(char **)(v9 + 4), 0);
          v8 = v7;
          if ( !v7 )
          {
LABEL_x4C0:
            OPENSSL_sk_pop_free((int)v5, ASN1_OBJECT_free);
            ERR_put_error(34, 103, 110, (int)"crypto/x509v3/v3_extku.c", 96);
            ERR_add_error_data(
              6,
              "section:",
              *(_DWORD *)v9,
              ",name:",
              *(_DWORD *)(v9 + 4),
              ",value:",
              *(_DWORD *)(v9 + 8));
            return (int *)v8;
          }
        }

        OPENSSL_sk_push(v5, (int)v7);
      }
      while ( v4 != v6 );
    }

    return v5;
  }
  else
  {
    ERR_put_error(34, 103, 65, (int)"crypto/x509v3/v3_extku.c", 82);
    OPENSSL_sk_free(nullptr);
    return nullptr;
  }
}
