int __fastcall X509_VERIFY_PARAM_inherit(int a1, _DWORD *a2)
{
  int **v4; // r5
  int v5; // r3
  int **v6; // r9
  int v7; // r10
  int v8; // r11
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r1
  bool v13; // nf
  _DWORD *v14; // r8
  int *v15; // r0
  _DWORD *v16; // r0
  int v17; // r5
  const char **v18; // r0
  void **v19; // r6
  bool v20; // cc
  unsigned int v21; // r1
  int **v22; // r6
  int **v23; // r8
  int *v24; // r0
  int **v25; // r2
  int *v26; // r3
  size_t v27; // r5
  int *v28; // r6
  int *v29; // r0
  size_t v30; // r5
  const char *v31; // r6
  int v32; // r4
  int v33; // r8
  int *v34; // r7
  void *v35; // r0
  int v37; // r2
  int v38; // r2
  int v39; // r2
  char *s; // [sp+0h] [bp-Ch]

  if ( !a2 )
  {
    return 1;
  }

  v4 = (int **)a2[8];
  v5 = *(_DWORD *)(a1 + 8) | a2[2];
  v6 = v4;
  if ( (v5 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 8) = 0;
  }

  if ( (v5 & 8) != 0 )
  {
    return 1;
  }

  v7 = v5 & 1;
  if ( (v5 & 2) != 0 )
  {
    v8 = 1;
    v9 = a2[4];
    v10 = a2[5];
    *(_DWORD *)(a1 + 24) = a2[6];
    v11 = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 16) = v9;
    *(_DWORD *)(a1 + 20) = v10;
    goto LABEL_x5EE8;
  }

  v37 = a2[4];
  if ( v37 )
  {
    if ( (v5 & 1) == 0 && *(_DWORD *)(a1 + 16) )
    {
      v38 = a2[5];
      if ( !v38 )
      {
LABEL_x60A8:
        v39 = a2[6];
        if ( v39 == -1 )
        {
          goto LABEL_x60BA;
        }

        if ( (v5 & 1) != 0 )
        {
          goto LABEL_x60F6;
        }

        goto LABEL_x60B4;
      }

      goto LABEL_x60A0;
    }

    *(_DWORD *)(a1 + 16) = v37;
  }

  v38 = a2[5];
  if ( !v38 )
  {
    goto LABEL_x60A8;
  }

  if ( (v5 & 1) != 0 )
  {
    goto LABEL_x60A6;
  }

LABEL_x60A0:
  if ( !*(_DWORD *)(a1 + 20) )
  {
LABEL_x60A6:
    *(_DWORD *)(a1 + 20) = v38;
    goto LABEL_x60A8;
  }

  v39 = a2[6];
  if ( v39 != -1 )
  {
LABEL_x60B4:
    if ( *(_DWORD *)(a1 + 24) != -1 )
    {
      goto LABEL_x60BA;
    }

LABEL_x60F6:
    *(_DWORD *)(a1 + 24) = v39;
    v11 = *(_DWORD *)(a1 + 12);
    v8 = v11 & 2;
    if ( (v11 & 2) != 0 )
    {
      v8 = 0;
      goto LABEL_x5EF2;
    }

    goto LABEL_x5EE8;
  }

LABEL_x60BA:
  v11 = *(_DWORD *)(a1 + 12);
  v8 = v11 & 2;
  if ( (v11 & 2) != 0 )
  {
    v8 = 0;
    goto LABEL_x5EF2;
  }

LABEL_x5EE8:
  v12 = a2[1];
  v11 &= ~2u;
  *(_DWORD *)(a1 + 12) = v11;
  *(_DWORD *)(a1 + 4) = v12;

LABEL_x5EF2:
  v13 = (v5 & 4) != 0;
  v14 = (_DWORD *)a2[7];
  if ( (v5 & 4) != 0 )
  {
    v5 = 0;
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 12);
  }

  if ( v13 )
  {
    v11 = v5;
    *(_DWORD *)(a1 + 12) = v5;
  }

  *(_DWORD *)(a1 + 12) = a2[3] | v11;
  if ( v8 )
  {
    goto LABEL_x5F1E;
  }

  if ( !v14 )
  {
LABEL_x6154:
    v25 = v4;
    if ( !*v4 )
    {
LABEL_x5FC6:
      if ( !v4[3] )
      {
LABEL_x606A:
        if ( !v25[5] )
        {
          return 1;
        }

        if ( v7 )
        {
          goto LABEL_x6026;
        }

        v22 = *(int ***)(a1 + 32);

LABEL_x6076:
        if ( !v22[5] )
        {
          goto LABEL_x6026;
        }

        return 1;
      }

      if ( v7 )
      {
        v23 = *(int ***)(a1 + 32);
        goto LABEL_x5FD8;
      }

      goto LABEL_x6110;
    }

    if ( v7 )
    {
      goto LABEL_x5F80;
    }

LABEL_x60E4:
    v22 = *(int ***)(a1 + 32);
    v23 = v22;
    if ( *v22 )
    {
      if ( !v4[3] )
      {
        goto LABEL_x606A;
      }

      goto LABEL_x6112;
    }

    goto LABEL_x5F96;
  }

  if ( v7 )
  {
LABEL_x5F1E:
    v15 = *(int **)(a1 + 28);
    if ( v15 )
    {
      sk_pop_free(v15, (void (__fastcall *)(int))ASN1_OBJECT_free);
    }

    if ( v14 )
    {
LABEL_x5F30:
      v16 = sk_new_null();
      *(_DWORD *)(a1 + 28) = v16;
      if ( v16 )
      {
        v17 = 0;
        do
        {
          v20 = v17 < sk_num((int)v14);
          v21 = v17++;
          if ( !v20 )
          {
            *(_DWORD *)(a1 + 12) |= 128u;
            goto LABEL_x5F78;
          }

          v18 = (const char **)sk_value(v14, v21);
          v19 = (void **)OBJ_dup(v18);
          if ( !v19 )
          {
            return 0;
          }
        }
        while ( sk_push(*(int **)(a1 + 28), (int)v19) );

        ASN1_OBJECT_free(v19);
      }

      return 0;
    }

    *(_DWORD *)(a1 + 28) = 0;

LABEL_x5F78:
    if ( v8 )
    {
LABEL_x5F80:
      v22 = *(int ***)(a1 + 32);
      v23 = v22;
      if ( *v22 )
      {
        sk_pop_free(*v22, (void (__fastcall *)(int))str_free);
        v22 = *(int ***)(a1 + 32);
        v23 = v22;
        *v22 = nullptr;
      }

LABEL_x5F96:
      if ( *v6 )
      {
        v24 = sk_deep_copy(*v6, (int (__fastcall *)(int))str_copy, (void (__fastcall *)(int))str_free);
        v23 = *(int ***)(a1 + 32);
        *v22 = v24;
        if ( !*v23 )
        {
          return 0;
        }

        v23[1] = v6[1];
      }

      if ( v8 )
      {
        goto LABEL_x5FD8;
      }

      v4 = (int **)a2[8];
      v25 = v4;
      goto LABEL_x5FC6;
    }

    v4 = (int **)a2[8];
    goto LABEL_x6154;
  }

  if ( !*(_DWORD *)(a1 + 28) )
  {
    goto LABEL_x5F30;
  }

  v25 = v4;
  if ( *v4 )
  {
    goto LABEL_x60E4;
  }

  if ( !v4[3] )
  {
    goto LABEL_x606A;
  }

LABEL_x6110:
  v22 = *(int ***)(a1 + 32);

LABEL_x6112:
  v23 = v22;
  if ( v22[3] )
  {
    if ( !v4[5] )
    {
      return 1;
    }

    goto LABEL_x6076;
  }

LABEL_x5FD8:
  v26 = v6[3];
  v27 = (size_t)v6[4];
  if ( v26 )
  {
    if ( v27 )
    {
      v28 = (int *)BUF_memdup(v26, (size_t)v6[4]);
    }
    else
    {
      s = (char *)v6[3];
      v28 = (int *)BUF_strdup((const char *)v26);
      v27 = strlen(s);
    }

    if ( !v28 )
    {
      return 0;
    }
  }
  else
  {
    v28 = nullptr;
    v27 = 0;
  }

  v29 = v23[3];
  if ( v29 )
  {
    CRYPTO_free(v29);
  }

  v23[3] = v28;
  if ( v23 != (int **)-16 )
  {
    v23[4] = (int *)v27;
  }

  if ( !v8 )
  {
    v25 = (int **)a2[8];
    goto LABEL_x606A;
  }

LABEL_x6026:
  v30 = (size_t)v6[6];
  v31 = (const char *)v6[5];
  if ( (v30 & 0xFFFFFFFB) != 0 )
  {
    if ( v30 != 16 )
    {
      return 0;
    }

    v32 = *(_DWORD *)(a1 + 32);
    v33 = v32 + 24;
    if ( v31 )
    {
      goto LABEL_x6044;
    }

LABEL_x617E:
    v34 = v6[5];
    v30 = (size_t)v34;

LABEL_x6052:
    v35 = *(void **)(v32 + 20);
    if ( v35 )
    {
      CRYPTO_free(v35);
    }

    *(_DWORD *)(v32 + 20) = v34;
    if ( v33 )
    {
      *(_DWORD *)(v32 + 24) = v30;
      return 1;
    }

    return 1;
  }

  v32 = *(_DWORD *)(a1 + 32);
  v33 = v32 + 24;
  if ( !v31 )
  {
    goto LABEL_x617E;
  }

  if ( v30 )
  {
LABEL_x6044:
    v34 = (int *)BUF_memdup(v6[5], (size_t)v6[6]);
    goto LABEL_x604E;
  }

  v34 = (int *)BUF_strdup((const char *)v6[5]);
  v30 = strlen(v31);

LABEL_x604E:
  if ( v34 )
  {
    goto LABEL_x6052;
  }

  return 0;
}
