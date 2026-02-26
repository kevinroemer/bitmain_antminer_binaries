int *__fastcall v2i_AUTHORITY_INFO_ACCESS(int a1, int a2, _DWORD *a3)
{
  int *v4; // r11
  int v5; // r5
  int v6; // r6
  char ***v7; // r4
  const char *v8; // r7
  char *v9; // r0
  char *v10; // lr
  size_t v11; // r12
  char **v12; // r0
  char *v13; // r0
  char *v14; // r8
  char **v15; // r2
  bool v16; // cc
  unsigned int v17; // r1
  int v19; // r3
  int *v20; // r0
  int *v21; // r0
  int *v22; // r0
  size_t n; // [sp+Ch] [bp-20h]
  char v26[4]; // [sp+1Ch] [bp-10h] BYREF
  char *v27; // [sp+20h] [bp-Ch]
  int v28; // [sp+24h] [bp-8h]

  v4 = sk_new_null();
  if ( v4 )
  {
    v5 = 0;
    while ( 1 )
    {
      v16 = v5 < sk_num((int)a3);
      v17 = v5++;
      if ( !v16 )
      {
        return v4;
      }

      v6 = sk_value(a3, v17);
      v7 = (char ***)ASN1_item_new((int)&ACCESS_DESCRIPTION_it);
      if ( !v7 || !sk_push(v4, (int)v7) )
      {
        v19 = 165;

LABEL_xA28:
        ERR_put_error(34, 139, 65, (int)"v3_info.c", v19);

LABEL_xA36:
        v20 = v4;
        v4 = nullptr;
        sk_pop_free(v20, (void (__fastcall *)(int))ACCESS_DESCRIPTION_free);
        return v4;
      }

      v8 = *(const char **)(v6 + 4);
      v9 = strchr(v8, 59);
      v10 = v9 + 1;
      if ( !v9 )
      {
        ERR_put_error(34, 139, 143, (int)"v3_info.c", 171);
        v21 = v4;
        v4 = nullptr;
        sk_pop_free(v21, (void (__fastcall *)(int))ACCESS_DESCRIPTION_free);
        return v4;
      }

      v11 = v9 - v8;
      v12 = v7[1];
      n = v11;
      v28 = *(_DWORD *)(v6 + 8);
      v27 = v10;
      if ( !v2i_GENERAL_NAME_ex(v12, a1, a2, (int)v26, 0) )
      {
        goto LABEL_xA36;
      }

      v13 = CRYPTO_malloc(n + 1, (int)"v3_info.c", 179);
      v14 = v13;
      if ( !v13 )
      {
        v19 = 181;
        goto LABEL_xA28;
      }

      strncpy(v13, *(const char **)(v6 + 4), n);
      v14[n] = 0;
      v15 = OBJ_txt2obj(v14, 0);
      *v7 = v15;
      if ( !v15 )
      {
        break;
      }

      CRYPTO_free(v14);
    }

    ERR_put_error(34, 139, 119, (int)"v3_info.c", 189);
    ERR_add_error_data(2, "value=", v14);
    CRYPTO_free(v14);
    v22 = v4;
    v4 = nullptr;
    sk_pop_free(v22, (void (__fastcall *)(int))ACCESS_DESCRIPTION_free);
  }
  else
  {
    ERR_put_error(34, 139, 65, (int)"v3_info.c", 157);
  }

  return v4;
}
