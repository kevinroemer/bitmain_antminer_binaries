int __fastcall addr_validate_path_internal_part_4(int a1, _DWORD *a2, int *a3)
{
  signed int v3; // r9
  int *v5; // r6
  int v6; // r4
  int v7; // r5
  int v8; // r10
  int v9; // r0
  signed int v10; // r4
  signed int v11; // r4
  int v12; // r7
  unsigned int v13; // r0
  int v14; // r0
  int v15; // r11
  _DWORD *v16; // r3
  _DWORD *v17; // r2
  _DWORD *v18; // r0
  _DWORD *v19; // r9
  _DWORD *v20; // r7
  _DWORD *afi; // r0
  signed int v22; // r2
  bool v23; // zf
  int v24; // r0
  int v25; // r0
  int v26; // r4
  bool v27; // cc
  unsigned int v28; // r1
  int v29; // r0
  unsigned int v31; // r1
  int v32; // r0
  int v33; // r0
  signed int v35; // [sp+10h] [bp-Ch]

  v3 = 0;
  v5 = a3;
  v6 = -1;
  v7 = 0;
  if ( !a3 )
  {
    v33 = OPENSSL_sk_value(a2, 0);
    v5 = *(int **)(v33 + 168);
    v7 = v33;
    v8 = 1;
    if ( !v5 )
    {
      goto LABEL_xD020;
    }

    v3 = 1;
    v6 = 0;
  }

  if ( !X509v3_addr_is_canonical(v5) )
  {
    if ( a1 )
    {
      *(_DWORD *)(a1 + 92) = v6;
      *(_DWORD *)(a1 + 96) = 41;
      *(_DWORD *)(a1 + 100) = v7;
      v8 = (*(int (**)(void))(a1 + 28))();
      if ( v8 )
      {
        OPENSSL_sk_set_cmp_func((int)v5, (int)IPAddressFamily_cmp);
        v5 = (int *)OPENSSL_sk_dup(v5);
        if ( v5 )
        {
          goto LABEL_xCE82;
        }

        ERR_put_error(34, 166, 65, (int)"crypto/x509v3/v3_addr.c", 1229);

LABEL_xD0B8:
        v8 = 0;
        *(_DWORD *)(a1 + 96) = 17;
        v5 = nullptr;
        goto LABEL_xD020;
      }
    }

LABEL_xD01A:
    v8 = 0;
    v5 = nullptr;
    goto LABEL_xD020;
  }

  v8 = 1;
  OPENSSL_sk_set_cmp_func((int)v5, (int)IPAddressFamily_cmp);
  v5 = (int *)OPENSSL_sk_dup(v5);
  if ( !v5 )
  {
    ERR_put_error(34, 166, 65, (int)"crypto/x509v3/v3_addr.c", 1229);
    if ( a1 )
    {
      goto LABEL_xD0B8;
    }

    goto LABEL_xD01A;
  }

LABEL_xCE82:
  if ( v3 >= OPENSSL_sk_num((int)a2) )
  {
    goto LABEL_xCFB8;
  }

  while ( 1 )
  {
    v7 = OPENSSL_sk_value(a2, v3);
    if ( !X509v3_addr_is_canonical(*(_DWORD **)(v7 + 168)) )
    {
      if ( !a1 )
      {
        goto LABEL_xD072;
      }

      *(_DWORD *)(a1 + 92) = v3;
      *(_DWORD *)(a1 + 96) = 41;
      *(_DWORD *)(a1 + 100) = v7;
      v8 = (*(int (**)(void))(a1 + 28))();
      if ( !v8 )
      {
        goto LABEL_xD020;
      }
    }

    v9 = *(_DWORD *)(v7 + 168);
    v10 = v9;
    if ( !v9 )
    {
      break;
    }

    v11 = 0;
    OPENSSL_sk_set_cmp_func(v9, (int)IPAddressFamily_cmp);
    v35 = v3;
    while ( 1 )
    {
      if ( v11 >= OPENSSL_sk_num((int)v5) )
      {
        v3 = v35;
        goto LABEL_xCFA8;
      }

      v12 = OPENSSL_sk_value(v5, v11);
      v13 = OPENSSL_sk_find(*(_DWORD *)(v7 + 168), v12);
      v14 = OPENSSL_sk_value(*(_DWORD **)(v7 + 168), v13);
      v15 = v14;
      if ( !v14 )
      {
        break;
      }

      v16 = *(_DWORD **)(v14 + 4);
      if ( *v16 == 1 )
      {
        v17 = *(_DWORD **)(v12 + 4);
        if ( !*v17 )
        {
          goto LABEL_xD02E;
        }

        v18 = (_DWORD *)v12;
        v19 = (_DWORD *)v17[1];
        v20 = (_DWORD *)v16[1];
        afi = X509v3_addr_get_afi(v18);
        if ( afi == (_DWORD *)1 )
        {
          v22 = 4;
        }
        else
        {
          v22 = afi == (_DWORD *)2 ? 16 : 0;
        }

        v23 = v20 == v19;
        if ( v20 != v19 )
        {
          v23 = v19 == nullptr;
        }

        if ( v23 || v20 && addr_contains_part_1(v20, v19, v22) )
        {
LABEL_xD02E:
          OPENSSL_sk_set(v5, v11, v15);
        }
        else
        {
          if ( !a1 )
          {
            goto LABEL_xD072;
          }

          *(_DWORD *)(a1 + 96) = 46;
          *(_DWORD *)(a1 + 100) = v7;
          *(_DWORD *)(a1 + 92) = v35;
          v8 = (*(int (__fastcall **)(_DWORD, int, signed int))(a1 + 28))(0, a1, v22);
          if ( !v8 )
          {
            goto LABEL_xD020;
          }
        }
      }

LABEL_xCEE6:
      ++v11;
    }

    if ( **(_DWORD **)(v12 + 4) != 1 )
    {
      goto LABEL_xCEE6;
    }

    v3 = v35;
    if ( !a1 )
    {
      goto LABEL_xD072;
    }

    *(_DWORD *)(a1 + 96) = 46;
    *(_DWORD *)(a1 + 92) = v35;

LABEL_xD05A:
    *(_DWORD *)(a1 + 100) = v7;
    v8 = (*(int (**)(void))(a1 + 28))();
    if ( !v8 )
    {
LABEL_xD020:
      OPENSSL_sk_free((void **)v5);
      return v8;
    }

LABEL_xCFA8:
    if ( ++v3 >= OPENSSL_sk_num((int)a2) )
    {
LABEL_xCFB8:
      v25 = *(_DWORD *)(v7 + 168);
      if ( v25 )
      {
        if ( a1 )
        {
          v26 = 0;
          while ( 1 )
          {
            v27 = v26 < OPENSSL_sk_num(v25);
            v28 = v26++;
            if ( !v27 )
            {
              break;
            }

            v29 = OPENSSL_sk_value(*(_DWORD **)(v7 + 168), v28);
            if ( !**(_DWORD **)(v29 + 4) && OPENSSL_sk_find((int)v5, v29) >= 0 )
            {
              *(_DWORD *)(a1 + 96) = 46;
              *(_DWORD *)(a1 + 92) = v3;
              *(_DWORD *)(a1 + 100) = v7;
              v8 = (*(int (__fastcall **)(_DWORD, int))(a1 + 28))(0, a1);
              if ( !v8 )
              {
                break;
              }
            }

            v25 = *(_DWORD *)(v7 + 168);
          }
        }
        else
        {
          while ( 1 )
          {
            v27 = a1 < OPENSSL_sk_num(v25);
            v31 = a1++;
            if ( !v27 )
            {
              break;
            }

            v32 = OPENSSL_sk_value(*(_DWORD **)(v7 + 168), v31);
            if ( !**(_DWORD **)(v32 + 4) && OPENSSL_sk_find((int)v5, v32) >= 0 )
            {
              v8 = 0;
              goto LABEL_xD020;
            }

            v25 = *(_DWORD *)(v7 + 168);
          }
        }
      }

      goto LABEL_xD020;
    }
  }

  do
  {
    if ( v10 >= OPENSSL_sk_num((int)v5) )
    {
      goto LABEL_xCFA8;
    }

    v24 = OPENSSL_sk_value(v5, v10++);
  }
  while ( !**(_DWORD **)(v24 + 4) );

  if ( a1 )
  {
    *(_DWORD *)(a1 + 96) = 46;
    *(_DWORD *)(a1 + 92) = v3;
    goto LABEL_xD05A;
  }

LABEL_xD072:
  OPENSSL_sk_free((void **)v5);
  return a1;
}
