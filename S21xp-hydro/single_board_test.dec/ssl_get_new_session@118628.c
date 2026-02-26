int __fastcall ssl_get_new_session(int *a1, int a2)
{
  int *v4; // r0
  int *v5; // r4
  time_t v6; // r0
  int v7; // r3
  int v8; // r3
  _DWORD *v9; // r5
  size_t v10; // r2
  int v12; // r3
  int v13; // r3
  int v14; // r0
  int v15; // r0
  int v16; // r3
  bool (__fastcall *v17)(int *, const void *, size_t *); // r5
  size_t v18; // r2
  size_t v19; // r3
  size_t v20; // [sp+Ch] [bp-8h] BYREF

  v4 = (int *)CRYPTO_malloc(244, "ssl_sess.c", 196);
  v5 = v4;
  if ( !v4 )
  {
    ERR_put_error(20, 189, 65, "ssl_sess.c", 198);
    return 0;
  }

  memset(v4, 0, 244u);
  v5[40] = 1;
  v5[41] = 1;
  v5[42] = 304;
  v6 = time(nullptr);
  v5[50] = 0;
  v5[43] = v6;
  v5[51] = 0;
  v5[44] = 0;
  v5[52] = 0;
  v5[53] = 0;
  v5[54] = 0;
  v5[55] = 0;
  v5[56] = 0;
  CRYPTO_new_ex_data(3, v5, v5 + 48);
  v7 = a1[92];
  v5[35] = 0;
  v5[36] = 0;
  v8 = *(_DWORD *)(v7 + 36);
  v5[60] = 0;
  if ( v8 )
  {
    v5[42] = v8;
  }
  else
  {
    v5[42] = SSL_get_default_timeout((int)a1);
  }

  v9 = (_DWORD *)a1[48];
  if ( v9 )
  {
    if ( CRYPTO_add_lock(v9 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
    {
      SSL_SESSION_free_part_0(v9);
    }

    a1[48] = 0;
  }

  if ( !a2 )
  {
    v5[17] = 0;

LABEL_x86DA:
    v10 = a1[39];
    if ( v10 <= 32 )
    {
      memcpy(v5 + 27, a1 + 40, v10);
      v12 = *a1;
      v5[26] = a1[39];
      a1[48] = (int)v5;
      *v5 = v12;
      v5[40] = 0;
      return 1;
    }

    v16 = 531;

LABEL_x8784:
    ERR_put_error(20, 181, 68, "ssl_sess.c", v16);
    goto LABEL_x8792;
  }

  v13 = *a1;
  if ( *a1 == 2 )
  {
    *v5 = 2;
    v5[17] = 16;
    goto LABEL_x8760;
  }

  if ( v13 == 768 || v13 == 769 || v13 == 770 || v13 == 771 || v13 == 256 || v13 == 65279 || v13 == 65277 )
  {
    *v5 = v13;
    v5[17] = 32;

LABEL_x8760:
    if ( a1[80] )
    {
      v5[17] = 0;
    }
    else
    {
      CRYPTO_lock(5, 12, "ssl_sess.c", 477);
      v17 = (bool (__fastcall *)(int *, const void *, size_t *))a1[49];
      if ( !v17 )
      {
        v17 = *(bool (__fastcall **)(int *, const void *, size_t *))(a1[92] + 236);
        if ( !v17 )
        {
          v17 = def_generate_session_id;
        }
      }

      CRYPTO_lock(6, 12, "ssl_sess.c", 482);
      v20 = v5[17];
      if ( !((int (__fastcall *)(int *, int *, size_t *))v17)(a1, v5 + 18, &v20) )
      {
        ERR_put_error(20, 181, 301, "ssl_sess.c", 488);
        goto LABEL_x8792;
      }

      v18 = v20;
      if ( !v20 || (v19 = v5[17], v20 > v19) )
      {
        ERR_put_error(20, 181, 303, "ssl_sess.c", 499);
        goto LABEL_x8792;
      }

      if ( v20 < v19 && *a1 == 2 )
      {
        memset((char *)v5 + v20 + 72, 0, v19 - v20);
        v18 = v5[17];
      }
      else
      {
        v5[17] = v20;
      }

      if ( SSL_has_matching_session_id(a1, v5 + 18, v18) )
      {
        ERR_put_error(20, 181, 302, "ssl_sess.c", 511);
        goto LABEL_x8792;
      }
    }

    v14 = a1[72];
    if ( v14 )
    {
      v15 = BUF_strdup(v14);
      v16 = 520;
      v5[52] = v15;
      if ( !v15 )
      {
        goto LABEL_x8784;
      }
    }

    goto LABEL_x86DA;
  }

  ERR_put_error(20, 181, 259, "ssl_sess.c", 451);

LABEL_x8792:
  if ( CRYPTO_add_lock(v5 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
  {
    SSL_SESSION_free_part_0(v5);
  }

  return 0;
}
