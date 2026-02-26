int *__fastcall v2i_POLICY_MAPPINGS(int a1, int a2, _DWORD *a3)
{
  int v4; // r8
  int *v5; // r7
  unsigned int v6; // r4
  char *v7; // r0
  char **v8; // r6
  char **v9; // r0
  bool v10; // zf
  char **v11; // r5
  char ***v12; // r0
  int v13; // r0
  _DWORD *v14; // r11
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r3

  v4 = OPENSSL_sk_num((int)a3);
  v5 = (int *)OPENSSL_sk_new_reserve(nullptr, v4);
  if ( !v5 )
  {
    ERR_put_error(34, 145, 65, (int)"crypto/x509v3/v3_pmaps.c", 76);
    return v5;
  }

  if ( v4 <= 0 )
  {
    return v5;
  }

  v6 = 0;
  while ( 1 )
  {
    v13 = OPENSSL_sk_value(a3, v6);
    v14 = (_DWORD *)v13;
    ++v6;
    if ( !*(_DWORD *)(v13 + 8) || (v7 = *(char **)(v13 + 4)) == nullptr )
    {
      v11 = nullptr;
      ERR_put_error(34, 145, 110, (int)"crypto/x509v3/v3_pmaps.c", 84);
      v8 = nullptr;
      ERR_add_error_data(6, "section:", *v14, ",name:", v14[1], ",value:", v14[2]);
      goto LABEL_x2AE;
    }

    v8 = OBJ_txt2obj(v7, 0);
    v9 = OBJ_txt2obj((char *)v14[2], 0);
    v10 = v9 == nullptr;
    if ( v9 )
    {
      v10 = v8 == nullptr;
    }

    v11 = v9;
    if ( v10 )
    {
      ERR_put_error(34, 145, 110, (int)"crypto/x509v3/v3_pmaps.c", 92);
      ERR_add_error_data(6, "section:", *v14, ",name:", v14[1], ",value:", v14[2]);
      goto LABEL_x2AE;
    }

    v12 = (char ***)POLICY_MAPPING_new();
    if ( !v12 )
    {
      break;
    }

    *v12 = v8;
    v12[1] = v11;
    OPENSSL_sk_push(v5, (int)v12);
    if ( v4 == v6 )
    {
      return v5;
    }
  }

  ERR_put_error(34, 145, 65, (int)"crypto/x509v3/v3_pmaps.c", 98);

LABEL_x2AE:
  ASN1_OBJECT_free(v8, v15, v16, v17);
  ASN1_OBJECT_free(v11, v18, v19, v20);
  OPENSSL_sk_pop_free((int)v5, (void (__fastcall *)(int))POLICY_MAPPING_free);
  return nullptr;
}
