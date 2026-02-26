void *__fastcall X509V3_parse_list(const char *a1)
{
  char *v1; // r0
  char *v2; // r7
  int v3; // r4
  bool v4; // zf
  char *v5; // r10
  const char *v6; // r9
  char *v7; // r5
  int v8; // r6
  bool v9; // zf
  const char *v10; // r4
  const unsigned __int16 **v11; // r0
  int v12; // r3
  const unsigned __int16 *v13; // r9
  int v14; // t1
  size_t v15; // r0
  const char *v16; // r3
  const char *v17; // r1
  int v18; // t1
  const char *v19; // r5
  const unsigned __int16 *v20; // r6
  int v21; // t1
  size_t v22; // r0
  const char *v23; // r3
  const char *v24; // r1
  int v25; // t1
  int v27; // r6
  char *v28; // r4
  const unsigned __int16 *v29; // r10
  int v30; // t1
  size_t v31; // r0
  char *v32; // r3
  char *v33; // r1
  int v34; // t1
  int v35; // r6
  const char *v36; // r4
  const unsigned __int16 *v37; // r9
  int v38; // t1
  size_t v39; // r0
  const char *v40; // r3
  const char *v41; // r1
  int v42; // t1
  int v43; // r3
  int v44; // r3
  const unsigned __int16 *v45; // r5
  int v46; // t1
  size_t v47; // r0
  char *v48; // r3
  char *v49; // r1
  int v50; // t1
  int v51; // [sp+Ch] [bp-Ch]
  void *ptr; // [sp+14h] [bp-4h] BYREF

  ptr = nullptr;
  v1 = BUF_strdup(a1);
  v2 = v1;
  if ( !v1 )
  {
    ERR_put_error(34, 109, 65, (int)"v3_utl.c", 289);
    goto LABEL_x884A;
  }

  v3 = (unsigned __int8)*v1;
  if ( !*v1 )
  {
    goto LABEL_x8876;
  }

  v4 = v3 == 13;
  if ( v3 != 13 )
  {
    v4 = v3 == 10;
  }

  if ( v4 )
  {
    v5 = v1;
    goto LABEL_x86F6;
  }

  v6 = nullptr;
  v5 = v1;
  v7 = v1 + 1;
  v8 = 1;
  do
  {
    if ( v8 != 1 )
    {
      if ( v3 == 44 )
      {
        *(v7 - 1) = 0;
        v27 = (unsigned __int8)*v5;
        if ( !*v5 )
        {
          goto LABEL_x8838;
        }

        v28 = v5;
        v29 = *sub_4B450();
        while ( (v29[v27] & 0x2000) != 0 )
        {
          v30 = (unsigned __int8)*++v28;
          v27 = v30;
          if ( !v30 )
          {
            goto LABEL_x8838;
          }
        }

        v31 = sub_4B2A4(v28) - 1;
        v32 = &v28[v31];
        if ( &v28[v31] != v28 )
        {
          while ( 1 )
          {
            v33 = v32;
            v34 = (unsigned __int8)*v32--;
            if ( (v29[v34] & 0x2000) == 0 )
            {
              break;
            }

            if ( v28 == v32 )
            {
              goto LABEL_x879C;
            }
          }

          if ( v28 != v33 )
          {
            v33[1] = 0;
          }
        }

LABEL_x879C:
        if ( !*v28 )
        {
LABEL_x8838:
          v43 = 336;

LABEL_x883C:
          ERR_put_error(34, 109, 109, (int)"v3_utl.c", v43);
          goto LABEL_x884A;
        }

        v5 = v7;
        X509V3_add_value(v6, v28, (int **)&ptr);
        v8 = 1;
        v6 = nullptr;
      }

LABEL_x8650:
      v3 = (unsigned __int8)*v7;
      if ( !*v7 )
      {
        break;
      }

      goto LABEL_x8656;
    }

    if ( v3 == 58 )
    {
      *(v7 - 1) = 0;
      v35 = (unsigned __int8)*v5;
      if ( !*v5 )
      {
        goto LABEL_x885C;
      }

      v36 = v5;
      v37 = *sub_4B450();
      while ( (v37[v35] & 0x2000) != 0 )
      {
        v38 = *(unsigned __int8 *)++v36;
        v35 = v38;
        if ( !v38 )
        {
          goto LABEL_x885C;
        }
      }

      v39 = sub_4B2A4(v36) - 1;
      v40 = &v36[v39];
      if ( &v36[v39] != v36 )
      {
        while ( 1 )
        {
          v41 = v40;
          v42 = *(unsigned __int8 *)v40--;
          if ( (v37[v42] & 0x2000) == 0 )
          {
            break;
          }

          if ( v36 == v40 )
          {
            goto LABEL_x880C;
          }
        }

        if ( v41 != v36 )
        {
          *((_BYTE *)v41 + 1) = 0;
        }
      }

LABEL_x880C:
      if ( !*v36 )
      {
LABEL_x885C:
        v44 = 306;
        goto LABEL_x8860;
      }

      v6 = v36;
      v5 = v7;
      v8 = 2;
      goto LABEL_x8650;
    }

    if ( v3 != 44 )
    {
      goto LABEL_x8650;
    }

    *(v7 - 1) = 0;
    if ( !*v5 )
    {
      goto LABEL_x8870;
    }

    v51 = (unsigned __int8)*v5;
    v10 = v5;
    v11 = sub_4B450();
    v12 = v51;
    v13 = *v11;
    while ( (v13[v12] & 0x2000) != 0 )
    {
      v14 = *(unsigned __int8 *)++v10;
      v12 = v14;
      if ( !v14 )
      {
        goto LABEL_x8870;
      }
    }

    v15 = sub_4B2A4(v10) - 1;
    v16 = &v10[v15];
    if ( &v10[v15] != v10 )
    {
      while ( 1 )
      {
        v17 = v16;
        v18 = *(unsigned __int8 *)v16--;
        if ( (v13[v18] & 0x2000) == 0 )
        {
          break;
        }

        if ( v10 == v16 )
        {
          goto LABEL_x86CA;
        }
      }

      *((_BYTE *)v17 + 1) = 0;
    }

LABEL_x86CA:
    if ( !*v10 )
    {
LABEL_x8870:
      v44 = 319;
      goto LABEL_x8860;
    }

    v6 = v10;
    X509V3_add_value(v10, nullptr, (int **)&ptr);
    v3 = (unsigned __int8)*v7;
    v5 = v7;
    if ( !*v7 )
    {
      break;
    }

LABEL_x8656:
    v9 = v3 == 10;
    if ( v3 != 10 )
    {
      v9 = v3 == 13;
    }

    ++v7;
  }
  while ( !v9 );

  v3 = (unsigned __int8)*v5;
  if ( v8 == 2 )
  {
    if ( !*v5 )
    {
      goto LABEL_x88D6;
    }

    v45 = *sub_4B450();
    while ( (v45[v3] & 0x2000) != 0 )
    {
      v46 = (unsigned __int8)*++v5;
      v3 = v46;
      if ( !v46 )
      {
        goto LABEL_x88D6;
      }
    }

    v47 = sub_4B2A4(v5) - 1;
    v48 = &v5[v47];
    if ( &v5[v47] != v5 )
    {
      while ( 1 )
      {
        v49 = v48;
        v50 = (unsigned __int8)*v48--;
        if ( (v45[v50] & 0x2000) == 0 )
        {
          break;
        }

        if ( v5 == v48 )
        {
          goto LABEL_x88C4;
        }
      }

      if ( v49 != v5 )
      {
        v49[1] = 0;
      }
    }

LABEL_x88C4:
    if ( !*v5 )
    {
LABEL_x88D6:
      v43 = 354;
      goto LABEL_x883C;
    }

    X509V3_add_value(v6, v5, (int **)&ptr);

LABEL_x8752:
    CRYPTO_free(v2);
    return ptr;
  }
  else
  {
    *v5;
    if ( !*v5 )
    {
      goto LABEL_x8876;
    }

LABEL_x86F6:
    v19 = v5;
    v20 = *sub_4B450();
    while ( (v20[v3] & 0x2000) != 0 )
    {
      v21 = *(unsigned __int8 *)++v19;
      v3 = v21;
      if ( !v21 )
      {
        goto LABEL_x8876;
      }
    }

    v22 = sub_4B2A4(v19) - 1;
    v23 = &v19[v22];
    if ( &v19[v22] != v19 )
    {
      while ( 1 )
      {
        v24 = v23;
        v25 = *(unsigned __int8 *)v23--;
        if ( (v20[v25] & 0x2000) == 0 )
        {
          break;
        }

        if ( v19 == v23 )
        {
          goto LABEL_x8740;
        }
      }

      if ( v24 != v19 )
      {
        *((_BYTE *)v24 + 1) = 0;
      }
    }

LABEL_x8740:
    if ( *v19 )
    {
      X509V3_add_value(v19, nullptr, (int **)&ptr);
      goto LABEL_x8752;
    }

LABEL_x8876:
    v44 = 364;

LABEL_x8860:
    ERR_put_error(34, 109, 108, (int)"v3_utl.c", v44);

LABEL_x884A:
    CRYPTO_free(v2);
    sk_pop_free((int *)ptr, (void (__fastcall *)(int))X509V3_conf_free);
    return nullptr;
  }
}
