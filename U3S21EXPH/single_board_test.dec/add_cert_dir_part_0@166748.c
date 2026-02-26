int __fastcall add_cert_dir_part_0(int a1, const char *a2, char *a3)
{
  const char *v3; // r9
  const char *i; // r7
  int v7; // r3
  const char *v8; // r8
  bool v9; // zf
  size_t v10; // r7
  signed int j; // r4
  const char *v12; // r5
  char **v13; // r0
  char **v14; // r4
  char *v15; // r0
  _DWORD *v17; // r4
  int *v18; // r0

  v3 = a2;
  for ( i = a2; ; i = v8 )
  {
    v8 = i + 1;
    v7 = *(unsigned __int8 *)i;
    v9 = v7 == 58;
    if ( v7 != 58 )
    {
      v9 = v7 == 0;
      *i;
    }

    if ( v9 )
    {
      break;
    }

LABEL_x6778:
    ;
  }

  v10 = i - v3;
  if ( !v10 )
  {
    if ( !v7 )
    {
      return 1;
    }

LABEL_x6776:
    v3 = v8;
    goto LABEL_x6778;
  }

  for ( j = 0; j < sk_num(*(_DWORD *)(a1 + 4)); ++j )
  {
    v12 = *(const char **)sk_value(*(_DWORD **)(a1 + 4), j);
    if ( sub_4B2A4(v12) == v10 && !sub_4B5A4(v12, v3, v10) )
    {
      break;
    }
  }

  if ( sk_num(*(_DWORD *)(a1 + 4)) > j )
  {
    goto LABEL_34;
  }

  if ( !*(_DWORD *)(a1 + 4) )
  {
    v17 = sk_new_null();
    *(_DWORD *)(a1 + 4) = v17;
    if ( !v17 )
    {
      ERR_put_error(11, 100, 65, (int)"by_dir.c", 229);
      return 0;
    }
  }

  v13 = (char **)CRYPTO_malloc(12, (int)"by_dir.c", 233);
  v14 = v13;
  if ( !v13 )
  {
    return 0;
  }

  v13[1] = a3;
  v13[2] = (char *)sk_new((int)by_dir_hash_cmp);
  v15 = CRYPTO_malloc(v10 + 1, (int)"by_dir.c", 238);
  *v14 = v15;
  if ( !v15 )
  {
    goto LABEL_x683C;
  }

  if ( !v14[2] )
  {
    goto LABEL_x6838;
  }

  strncpy(v15, v3, v10);
  (*v14)[v10] = 0;
  if ( sk_push(*(int **)(a1 + 4), (int)v14) )
  {
LABEL_34:
    if ( !*(v8 - 1) )
    {
      return 1;
    }

    goto LABEL_x6776;
  }

  v15 = *v14;
  if ( !*v14 )
  {
    goto LABEL_x683C;
  }

LABEL_x6838:
  CRYPTO_free(v15);

LABEL_x683C:
  v18 = (int *)v14[2];
  if ( v18 )
  {
    sk_pop_free(v18, (void (__fastcall *)(int))by_dir_hash_free);
  }

  CRYPTO_free(v14);
  return 0;
}
