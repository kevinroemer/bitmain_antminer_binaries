int __fastcall ssl_build_cert_chain(int a1, int a2, int a3)
{
  int *v4; // r5
  int v6; // r4
  int v7; // r8
  int v8; // r6
  int v9; // r3
  int v10; // r9
  void *v11; // r0
  int v12; // r0
  int v14; // r4
  bool v15; // cc
  int v16; // r1
  int v17; // r0
  unsigned int error; // r0
  unsigned int v19; // r3
  int v20; // r0
  int v21; // r0
  int v22; // r7
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r3
  unsigned int v27; // r0
  _BYTE v28[140]; // [sp+8h] [bp-8Ch] BYREF

  v4 = *(int **)a1;
  v6 = **(_DWORD **)a1;
  if ( !v6 )
  {
    v7 = a3 & 4;
    v8 = a2;
    ERR_put_error(20, 332, 179, "ssl_cert.c", 1156);
    goto LABEL_xE6A;
  }

  v7 = a3 & 4;
  if ( (a3 & 4) != 0 )
  {
    v14 = 0;
    v8 = X509_STORE_new();
    if ( !v8 )
    {
      goto LABEL_xF16;
    }

    while ( 1 )
    {
      v15 = v14 < sk_num(v4[3]);
      v16 = v14++;
      if ( !v15 )
      {
        break;
      }

      v17 = sk_value(v4[3], v16);
      if ( !X509_STORE_add_cert(v8, v17) )
      {
        error = ERR_peek_last_error();
        v19 = HIBYTE(error);
        v20 = error & 0xFFF;
        if ( v19 != 11 || v20 != 101 )
        {
          goto LABEL_xF16;
        }

        ERR_clear_error(101);
      }
    }

    if ( X509_STORE_add_cert(v8, *v4) )
    {
      v6 = *v4;
      v9 = 0;
      goto LABEL_xE0E;
    }

    v27 = ERR_peek_last_error();
    if ( HIBYTE(v27) != 11 || (v27 & 0xFFF) != 101 )
    {
LABEL_xF16:
      v6 = 0;
      X509_STORE_free(v8);
      return v6;
    }

    ERR_clear_error(101);
    v9 = 0;
    v6 = *v4;
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 332);
    if ( !v8 )
    {
      v8 = a2;
    }

    if ( (a3 & 1) != 0 )
    {
      v9 = v4[3];
    }
    else
    {
      v9 = a3 & 4;
    }
  }

LABEL_xE0E:
  v6 = X509_STORE_CTX_init(v28, v8, v6, v9);
  if ( !v6 )
  {
    ERR_put_error(20, 332, 11, "ssl_cert.c", 1192);
    if ( !v7 )
    {
      return v6;
    }

LABEL_xE92:
    X509_STORE_free(v8);
    return v6;
  }

  X509_STORE_CTX_set_flags(v28, *(_DWORD *)(a1 + 56) & 0x30000);
  if ( X509_verify_cert(v28) <= 0 )
  {
    v6 = a3 & 8;
    if ( (a3 & 8) == 0 )
    {
      ERR_put_error(20, 332, 134, "ssl_cert.c", 1209);
      v24 = X509_STORE_CTX_get_error(v28);
      v25 = X509_verify_cert_error_string(v24);
      ERR_add_error_data(2, "Verify error:", v25, v26);
      X509_STORE_CTX_cleanup(v28);
      goto LABEL_xE6A;
    }

    if ( (a3 & 0x10) != 0 )
    {
      ERR_clear_error(a3 << 27);
    }

    v6 = 2;
  }
  else
  {
    v6 = 0;
  }

  v10 = X509_STORE_CTX_get1_chain(v28);
  X509_STORE_CTX_cleanup(v28);
  v11 = (void *)v4[3];
  if ( v11 )
  {
    sk_pop_free(v11);
  }

  v12 = sk_shift(v10);
  X509_free(v12);
  if ( (a3 & 2) != 0 && sk_num(v10) > 0 )
  {
    v21 = sk_num(v10);
    v22 = sk_value(v10, v21 - 1);
    X509_check_purpose(v22, -1, 0);
    if ( (*(_DWORD *)(v22 + 40) & 0x2000) != 0 )
    {
      v23 = sk_pop(v10);
      X509_free(v23);
    }
  }

  if ( !v6 )
  {
    v6 = 1;
  }

  v4[3] = v10;

LABEL_xE6A:
  if ( v7 )
  {
    goto LABEL_xE92;
  }

  return v6;
}
