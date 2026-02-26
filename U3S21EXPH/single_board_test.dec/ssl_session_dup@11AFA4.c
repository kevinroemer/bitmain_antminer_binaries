_BYTE *__fastcall ssl_session_dup(_DWORD *a1, int a2)
{
  _BYTE *v4; // r0
  _BYTE *v5; // r4
  int v6; // r0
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
  int v22; // r0
  _DWORD *v23; // r0

  v4 = (_BYTE *)CRYPTO_malloc(244, "ssl_sess.c", 238);
  v5 = v4;
  if ( !v4 )
  {
    ERR_put_error(20, 348, 65, "ssl_sess.c", 349);
    return v5;
  }

  sub_4B2D8(v4, a1, 244u);
  v5[192] = 0;
  v5[193] = 0;
  v5[194] = 0;
  v5[195] = 0;
  v5[196] = 0;
  v5[197] = 0;
  v5[198] = 0;
  v5[199] = 0;
  v6 = a1[38];
  *((_DWORD *)v5 + 35) = 0;
  *((_DWORD *)v5 + 36) = 0;
  *((_DWORD *)v5 + 47) = 0;
  *((_DWORD *)v5 + 52) = 0;
  *((_DWORD *)v5 + 54) = 0;
  *((_DWORD *)v5 + 56) = 0;
  *((_DWORD *)v5 + 57) = 0;
  *((_DWORD *)v5 + 60) = 0;
  *((_DWORD *)v5 + 50) = 0;
  *((_DWORD *)v5 + 51) = 0;
  *((_DWORD *)v5 + 41) = 1;
  if ( v6 )
  {
    CRYPTO_add_lock(v6 + 248, 1, 15, "ssl_sess.c", 273);
  }

  v7 = a1[39];
  if ( v7 )
  {
    CRYPTO_add_lock(v7 + 16, 1, 3, "ssl_sess.c", 276);
  }

  v8 = a1[35];
  if ( v8 )
  {
    v9 = BUF_strdup(v8);
    *((_DWORD *)v5 + 35) = v9;
    if ( !v9 )
    {
      goto LABEL_xB0FC;
    }
  }

  v10 = a1[36];
  if ( v10 )
  {
    v11 = BUF_strdup(v10);
    *((_DWORD *)v5 + 36) = v11;
    if ( !v11 )
    {
      goto LABEL_xB0FC;
    }
  }

  if ( a1[47] )
  {
    v12 = sk_dup();
    *((_DWORD *)v5 + 47) = v12;
    if ( !v12 )
    {
      goto LABEL_xB0FC;
    }
  }

  if ( !CRYPTO_dup_ex_data(3, v5 + 192, a1 + 48) )
  {
    goto LABEL_xB0FC;
  }

  v13 = a1[52];
  if ( v13 )
  {
    v14 = BUF_strdup(v13);
    *((_DWORD *)v5 + 52) = v14;
    if ( !v14 )
    {
      goto LABEL_xB0FC;
    }
  }

  v15 = a1[54];
  if ( v15 )
  {
    v16 = BUF_memdup(v15, a1[53]);
    *((_DWORD *)v5 + 54) = v16;
    if ( !v16 )
    {
      goto LABEL_xB0FC;
    }
  }

  v17 = a1[56];
  if ( v17 )
  {
    v18 = BUF_memdup(v17, a1[55]);
    *((_DWORD *)v5 + 56) = v18;
    if ( !v18 )
    {
      goto LABEL_xB0FC;
    }
  }

  if ( a2 )
  {
    v22 = BUF_memdup(a1[57], a1[58]);
    *((_DWORD *)v5 + 57) = v22;
    if ( !v22 )
    {
LABEL_xB0FC:
      ERR_put_error(20, 348, 65, "ssl_sess.c", 349);
      if ( CRYPTO_add_lock(v5 + 164, -1, 14, "ssl_sess.c", 850) > 0 )
      {
        return nullptr;
      }

      v23 = v5;
      v5 = nullptr;
      SSL_SESSION_free_part_0(v23);
      return v5;
    }
  }
  else
  {
    *((_DWORD *)v5 + 59) = 0;
    *((_DWORD *)v5 + 58) = 0;
  }

  v19 = a1[60];
  if ( v19 )
  {
    v20 = BUF_strdup(v19);
    *((_DWORD *)v5 + 60) = v20;
    if ( !v20 )
    {
      goto LABEL_xB0FC;
    }
  }

  return v5;
}
