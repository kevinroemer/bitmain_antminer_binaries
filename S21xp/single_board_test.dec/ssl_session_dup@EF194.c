_DWORD *__fastcall ssl_session_dup(_DWORD *a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  void *v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v24; // r0
  int v25; // r0

  v4 = (_DWORD *)CRYPTO_malloc(516, "ssl/ssl_sess.c", 110);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_x316;
  }

  v6 = memcpy(v4, a1, 516u);
  v5[100] = 0;
  v5[101] = 0;
  v5[115] = 0;
  v5[116] = 0;
  v5[121] = 0;
  v5[124] = 0;
  v5[104] = 0;
  v5[103] = 0;
  v5[125] = 0;
  v5[112] = 0;
  v5[113] = 0;
  v5[114] = 0;
  __dmb(11u);
  v5[106] = 1;
  __dmb(11u);
  v7 = CRYPTO_THREAD_lock_new(v6);
  v5[128] = v7;
  if ( !v7 || !CRYPTO_new_ex_data(2, v5, v5 + 112) )
  {
    goto LABEL_x316;
  }

  v8 = a1[103];
  if ( v8 )
  {
    if ( !X509_up_ref(v8) )
    {
      goto LABEL_x316;
    }

    v5[103] = a1[103];
  }

  v9 = a1[104];
  if ( v9 )
  {
    v10 = X509_chain_up_ref(v9);
    v5[104] = v10;
    if ( !v10 )
    {
      goto LABEL_x316;
    }
  }

  v11 = a1[100];
  if ( v11 )
  {
    v12 = CRYPTO_strdup(v11, "ssl/ssl_sess.c", 161);
    v5[100] = v12;
    if ( !v12 )
    {
      goto LABEL_x316;
    }
  }

  v13 = a1[101];
  if ( v13 )
  {
    v14 = CRYPTO_strdup(v13, "ssl/ssl_sess.c", 167);
    v5[101] = v14;
    if ( !v14 )
    {
      goto LABEL_x316;
    }
  }

  if ( !CRYPTO_dup_ex_data(2, v5 + 112, a1 + 112) )
  {
    goto LABEL_x316;
  }

  v15 = a1[115];
  if ( v15 )
  {
    v16 = CRYPTO_strdup(v15, "ssl/ssl_sess.c", 180);
    v5[115] = v16;
    if ( !v16 )
    {
      goto LABEL_x316;
    }
  }

  if ( a2 && (v24 = a1[116]) != 0 )
  {
    v25 = CRYPTO_memdup(v24, a1[117], "ssl/ssl_sess.c", 188);
    v5[116] = v25;
    if ( !v25 )
    {
      goto LABEL_x316;
    }
  }
  else
  {
    v5[118] = 0;
    v5[117] = 0;
  }

  v17 = a1[121];
  if ( !v17 || (v18 = CRYPTO_memdup(v17, a1[122], "ssl/ssl_sess.c", 198), (v5[121] = v18) != 0) )
  {
    v19 = a1[124];
    if ( !v19 || (v20 = CRYPTO_strdup(v19, "ssl/ssl_sess.c", 205), (v5[124] = v20) != 0) )
    {
      v21 = a1[125];
      if ( !v21 )
      {
        return v5;
      }

      v22 = CRYPTO_memdup(v21, a1[126], "ssl/ssl_sess.c", 214);
      v5[125] = v22;
      if ( v22 )
      {
        return v5;
      }
    }
  }

LABEL_x316:
  ERR_put_error(20, 348, 65, "ssl/ssl_sess.c", 221);
  SSL_SESSION_free((int)v5);
  return nullptr;
}
