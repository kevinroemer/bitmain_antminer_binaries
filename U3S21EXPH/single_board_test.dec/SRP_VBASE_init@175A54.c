int __fastcall SRP_VBASE_init(int a1, int a2)
{
  int *v3; // r5
  void *v4; // r0
  int v5; // r0
  int *v7; // r8
  signed int v8; // r4
  const char **v9; // r0
  const char **v10; // r7
  int v11; // r3
  _BYTE *v12; // r0
  const char *v13; // r11
  int *v14; // r6
  int v15; // r10
  int v16; // r9
  bool v17; // cc
  unsigned int v18; // r1
  void ***v19; // r11
  void **v20; // r3
  const char *v21; // r11
  int *v22; // r6
  int v23; // r9
  int v24; // r10
  unsigned int v25; // r1
  void ***v26; // r11
  void **v27; // r3
  char **default_gN; // r0
  int v29; // r3
  _DWORD *v30; // r6
  int v31; // r3
  const char *v32; // r9
  int v33; // r6
  signed int v34; // r10
  unsigned int v35; // r1
  const char **v36; // r0
  char **v37; // r4
  char **v38; // r11
  _DWORD *v39; // r0
  int v40; // r6
  char *v41; // r3
  char *v42; // r2
  const char *v43; // r0
  const char *v44; // r9
  _BYTE *v45; // r0
  _BYTE *v46; // r0
  int v47; // r4
  unsigned int v48; // r1
  const char **v49; // r0
  signed int i; // r6
  int v51; // r0
  int v52; // [sp+4h] [bp-18h]
  _DWORD *ptr; // [sp+8h] [bp-14h]
  _DWORD *v55; // [sp+10h] [bp-Ch]
  char *v56; // [sp+14h] [bp-8h]

  v3 = sk_new_null();
  v4 = BIO_s_file();
  v5 = BIO_new((int)v4);
  v55 = (_DWORD *)v5;
  if ( !v5 || BIO_ctrl(v5, 108, 3, a2) <= 0 )
  {
    v52 = 3;
    goto LABEL_xA82;
  }

  v7 = (int *)TXT_DB_read(v55, 6);
  if ( !v7 )
  {
    v52 = 1;
    goto LABEL_xA82;
  }

  if ( *(_DWORD *)(a1 + 8) )
  {
    v56 = *SRP_get_default_gN(nullptr);
  }
  else
  {
    v56 = nullptr;
  }

  v8 = 0;
  v52 = 4;
  while ( 1 )
  {
    if ( v8 >= sk_num(v7[1]) )
    {
      v29 = (int)v56;
      if ( !v56 )
      {
        goto LABEL_xD6A;
      }

      if ( v3 )
      {
        v47 = 0;
        while ( 1 )
        {
          v17 = v47 < sk_num((int)v3);
          v48 = v47++;
          if ( !v17 )
          {
            break;
          }

          v49 = (const char **)sk_value(v3, v48);
          v30 = v49;
          if ( v49 && !sub_4B648(*v49, v56) )
          {
            goto LABEL_xC0E;
          }
        }
      }

      default_gN = SRP_get_default_gN(v56);
      v29 = 2;
      v30 = default_gN;
      if ( default_gN )
      {
LABEL_xC0E:
        v52 = 0;
        v31 = v30[2];
        *(_DWORD *)(a1 + 12) = v30[1];
        *(_DWORD *)(a1 + 16) = v31;
      }
      else
      {
LABEL_xD6A:
        v52 = v29;
      }

      goto LABEL_xC24;
    }

    v9 = (const char **)sk_value((_DWORD *)v7[1], v8);
    v10 = v9;
    v11 = *(unsigned __int8 *)*v9;
    if ( v11 == 73 )
    {
      break;
    }

    if ( v11 != 86 )
    {
      goto LABEL_xACC;
    }

    v32 = v9[4];
    if ( !v3 )
    {
      goto LABEL_xD0C;
    }

    if ( !v32 )
    {
      for ( i = 0; i < sk_num((int)v3); ++i )
      {
        v51 = sk_value(v3, i);
        if ( v51 )
        {
          v38 = (char **)v51;
          goto LABEL_xC6C;
        }
      }

LABEL_xD0C:
      v38 = SRP_get_default_gN(v32);
      if ( !v38 )
      {
        goto LABEL_xACC;
      }

      goto LABEL_xC6C;
    }

    v33 = 0;
    v34 = v8;
    do
    {
      v17 = v33 < sk_num((int)v3);
      v35 = v33++;
      if ( !v17 )
      {
        v8 = v34;
        goto LABEL_xD0C;
      }

      v36 = (const char **)sk_value(v3, v35);
      v37 = (char **)v36;
    }
    while ( !v36 || sub_4B648(*v36, v32) );

    v38 = v37;
    v8 = v34;

LABEL_xC6C:
    v39 = CRYPTO_malloc(24, (int)"srp_vfy.c", 201);
    v40 = (int)v39;
    if ( !v39 )
    {
      v52 = 4;
      goto LABEL_xC24;
    }

    v41 = v38[1];
    v42 = v38[2];
    v39[1] = 0;
    v39[2] = 0;
    *v39 = 0;
    v39[5] = 0;
    v39[4] = v42;
    v39[3] = v41;
    v43 = v10[3];
    v44 = v10[5];
    if ( v43 )
    {
      v45 = BUF_strdup(v43);
      *(_DWORD *)v40 = v45;
      if ( !v45 )
      {
        goto LABEL_xCDA;
      }
    }

    if ( v44 )
    {
      v46 = BUF_strdup(v44);
      *(_DWORD *)(v40 + 20) = v46;
      if ( !v46 )
      {
LABEL_xCDA:
        v52 = 4;

LABEL_xCDE:
        BN_free(*(void ***)(v40 + 4));
        BN_clear_free(*(_DWORD *)(v40 + 8));
        CRYPTO_free(*(void **)v40);
        CRYPTO_free(*(void **)(v40 + 20));
        CRYPTO_free((void *)v40);
        goto LABEL_xC24;
      }
    }

    if ( !SRP_user_pwd_set_sv(v40, v10[2], v10[1]) )
    {
      v52 = 2;
      goto LABEL_xCDE;
    }

    v52 = 2;
    if ( !sk_insert(*(int **)a1, v40, 0) )
    {
      goto LABEL_xCDE;
    }

LABEL_xACC:
    ++v8;
  }

  ptr = CRYPTO_malloc(12, (int)"srp_vfy.c", 394);
  if ( !ptr )
  {
    goto LABEL_xC24;
  }

  v12 = BUF_strdup(v10[3]);
  *ptr = v12;
  if ( !v12 )
  {
    goto LABEL_xD5E;
  }

  v13 = v10[1];
  v14 = *(int **)(a1 + 4);
  if ( !v14 )
  {
    ptr[2] = 0;
    goto LABEL_xD5E;
  }

  v15 = 0;
  while ( 1 )
  {
    v17 = v15 < sk_num((int)v14);
    v18 = v15++;
    if ( !v17 )
    {
      break;
    }

    v16 = sk_value(v14, v18);
    if ( !sub_4B648(*(const char **)v16, v13) )
    {
      v20 = *(void ***)(v16 + 4);
      goto LABEL_xB70;
    }
  }

  v19 = (void ***)SRP_gN_new_init(v13);
  if ( v19 )
  {
    if ( sk_insert(v14, (int)v19, 0) <= 0 )
    {
      CRYPTO_free(*v19);
      BN_free(v19[1]);
      CRYPTO_free(v19);
      v20 = nullptr;
    }
    else
    {
      v20 = v19[1];
    }
  }
  else
  {
    v20 = nullptr;
  }

LABEL_xB70:
  ptr[2] = v20;
  if ( v20 )
  {
    v21 = v10[2];
    v22 = *(int **)(a1 + 4);
    if ( !v22 )
    {
      ptr[1] = 0;
      v12 = (_BYTE *)*ptr;
      goto LABEL_xD5E;
    }

    v23 = 0;
    while ( 1 )
    {
      v17 = v23 < sk_num((int)v22);
      v25 = v23++;
      if ( !v17 )
      {
        break;
      }

      v24 = sk_value(v22, v25);
      if ( !sub_4B648(*(const char **)v24, v21) )
      {
        v27 = *(void ***)(v24 + 4);
        goto LABEL_xBD6;
      }
    }

    v26 = (void ***)SRP_gN_new_init(v21);
    if ( v26 )
    {
      if ( sk_insert(v22, (int)v26, 0) <= 0 )
      {
        CRYPTO_free(*v26);
        BN_free(v26[1]);
        CRYPTO_free(v26);
        v27 = nullptr;
      }
      else
      {
        v27 = v26[1];
      }
    }
    else
    {
      v27 = nullptr;
    }

LABEL_xBD6:
    ptr[1] = v27;
    if ( !v27 )
    {
      v12 = (_BYTE *)*ptr;
      goto LABEL_xD5E;
    }

    if ( !sk_insert(v3, (int)ptr, 0) )
    {
      v12 = (_BYTE *)*ptr;
      goto LABEL_xD5E;
    }

    if ( *(_DWORD *)(a1 + 8) )
    {
      v56 = (char *)v10[3];
    }

    goto LABEL_xACC;
  }

  v12 = (_BYTE *)*ptr;

LABEL_xD5E:
  CRYPTO_free(v12);
  CRYPTO_free(ptr);

LABEL_xC24:
  TXT_DB_free(v7);

LABEL_xA82:
  if ( v55 )
  {
    BIO_free_all(v55);
  }

  sk_free(v3);
  return v52;
}
