int __fastcall policy_cache_set(int a1)
{
  int v2; // r4
  _DWORD *v4; // r0
  _DWORD *v5; // r6
  int *ext_d2i; // r0
  int *v7; // r4
  int v8; // r0
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int *v12; // r8
  int v13; // r9
  int v14; // r7
  int v15; // r0
  int v16; // r0
  void *v17; // r7
  signed int v18; // r7
  _DWORD *v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r11
  int v23; // [sp+4h] [bp-8h]
  int v24; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(a1 + 64);
  if ( v2 )
  {
    return v2;
  }

  CRYPTO_lock(9, 3, (int)"pcy_cache.c", 234);
  v4 = CRYPTO_malloc(20, (int)"pcy_cache.c", 131);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_x3B8;
  }

  *v4 = 0;
  v4[1] = 0;
  v4[2] = -1;
  v4[3] = -1;
  v4[4] = -1;
  *(_DWORD *)(a1 + 64) = v4;
  ext_d2i = (int *)X509_get_ext_d2i(a1);
  v7 = ext_d2i;
  if ( !ext_d2i )
  {
    if ( v23 != -1 )
    {
      goto LABEL_x3CE;
    }

    goto LABEL_x334;
  }

  v8 = *ext_d2i;
  if ( !v8 )
  {
    v10 = v7[1];
    if ( !v10 )
    {
      goto LABEL_x3CE;
    }

LABEL_x324:
    if ( *(_DWORD *)(v10 + 4) == 258 )
    {
      goto LABEL_x3CE;
    }

    v5[4] = ASN1_INTEGER_get(v10);
    goto LABEL_x334;
  }

  if ( *(_DWORD *)(v8 + 4) == 258 )
  {
    goto LABEL_x3CE;
  }

  v9 = ASN1_INTEGER_get(v8);
  v10 = v7[1];
  v5[3] = v9;
  if ( v10 )
  {
    goto LABEL_x324;
  }

LABEL_x334:
  v11 = X509_get_ext_d2i(a1);
  v12 = (int *)v11;
  if ( !v11 )
  {
    if ( v23 == -1 )
    {
      goto LABEL_x3B8;
    }

    goto LABEL_x3CE;
  }

  v13 = *(_DWORD *)(a1 + 64);
  if ( !sk_num(v11) || (v18 = 0, v19 = sk_new((int)policy_data_cmp), (*(_DWORD *)(v13 + 4) = v19) == 0) )
  {
LABEL_x356:
    v14 = 0;
    goto LABEL_x358;
  }

  while ( 1 )
  {
    if ( v18 >= sk_num((int)v12) )
    {
      v14 = 1;
      goto LABEL_x358;
    }

    v20 = sk_value(v12, v18);
    v21 = ((int (__fastcall *)(int, _DWORD))policy_data_new)(v20, 0);
    v22 = v21;
    if ( !v21 )
    {
      goto LABEL_x356;
    }

    if ( OBJ_obj2nid(*(_DWORD *)(v21 + 4)) != (char *)746 )
    {
      break;
    }

    if ( *(_DWORD *)v13 )
    {
      goto LABEL_x482;
    }

    *(_DWORD *)v13 = v22;

LABEL_x406:
    ++v18;
  }

  if ( sk_find(*(_DWORD *)(v13 + 4), v22) == -1 )
  {
    if ( !sk_push(*(int **)(v13 + 4), v22) )
    {
      v14 = 0;
      goto LABEL_x454;
    }

    goto LABEL_x406;
  }

LABEL_x482:
  v14 = -1;
  *(_DWORD *)(a1 + 40) |= 2048u;

LABEL_x454:
  policy_data_free(v22);

LABEL_x358:
  sk_pop_free(v12, (void (__fastcall *)(int))POLICYINFO_free);
  if ( v14 != 1 )
  {
    sk_pop_free(*(int **)(v13 + 4), (void (__fastcall *)(int))policy_data_free);
    *(_DWORD *)(v13 + 4) = 0;
    goto LABEL_x3B8;
  }

  v15 = X509_get_ext_d2i(a1);
  if ( !v15
    || (v24 = policy_cache_set_mapping(a1, v15), v24 <= 0)
    || (v16 = X509_get_ext_d2i(a1), (v17 = (void *)v16) == nullptr) )
  {
LABEL_x3CE:
    v17 = nullptr;
    goto LABEL_x3D0;
  }

  if ( *(_DWORD *)(v16 + 4) != 258 )
  {
    v5[2] = ASN1_INTEGER_get(v16);
    goto LABEL_x3A8;
  }

LABEL_x3D0:
  *(_DWORD *)(a1 + 40) |= 2048u;

LABEL_x3A8:
  if ( v7 )
  {
    POLICY_CONSTRAINTS_free(v7);
  }

  if ( v17 )
  {
    ASN1_INTEGER_free(v17);
  }

LABEL_x3B8:
  CRYPTO_lock(10, 3, (int)"pcy_cache.c", 236);
  return *(_DWORD *)(a1 + 64);
}
