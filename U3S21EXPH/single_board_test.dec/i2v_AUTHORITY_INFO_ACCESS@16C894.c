int *__fastcall i2v_AUTHORITY_INFO_ACCESS(int a1, _DWORD *a2, int *a3)
{
  signed int v6; // r4
  int v7; // r6
  int *v8; // r0
  unsigned int v9; // r1
  int v10; // r5
  size_t v11; // r6
  size_t v12; // r6
  char *v13; // r0
  char *v14; // r7
  char v16[80]; // [sp+8h] [bp-50h] BYREF

  v6 = 0;
  while ( 1 )
  {
    if ( v6 >= sk_num((int)a2) )
    {
      if ( a3 )
      {
        return a3;
      }

      return sk_new_null();
    }

    v7 = sk_value(a2, v6);
    v8 = i2v_GENERAL_NAME(a1, *(int **)(v7 + 4), a3);
    a3 = v8;
    if ( !v8 )
    {
      return sk_new_null();
    }

    v9 = v6++;
    v10 = sk_value(v8, v9);
    i2t_ASN1_OBJECT(v16, 80, *(char **)v7);
    v11 = sub_4B2A4(v16);
    v12 = v11 + sub_4B2A4(*(const char **)(v10 + 4)) + 5;
    v13 = CRYPTO_malloc(v12, (int)"v3_info.c", 127);
    v14 = v13;
    if ( !v13 )
    {
      break;
    }

    BUF_strlcpy(v13, v16, v12);
    BUF_strlcat(v14, " - ", v12);
    BUF_strlcat(v14, *(const char **)(v10 + 4), v12);
    CRYPTO_free(*(void **)(v10 + 4));
    *(_DWORD *)(v10 + 4) = v14;
  }

  a3 = nullptr;
  ERR_put_error(34, 138, 65, (int)"v3_info.c", 130);
  return a3;
}
