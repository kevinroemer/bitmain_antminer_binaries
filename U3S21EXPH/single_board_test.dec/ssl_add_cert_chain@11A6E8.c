int __fastcall ssl_add_cert_chain(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r7
  _DWORD *v5; // r4
  int v6; // r6
  int v7; // r8
  int v8; // r10
  int v9; // r6
  int v10; // r9
  int v11; // r6
  bool v12; // cc
  int v13; // r1
  int v14; // r10
  int v15; // r4
  int v16; // r6
  int v17; // r0
  int v18; // r1
  int v19; // r9
  int v20; // r4
  int v21; // r2
  _BYTE *v23; // [sp+Ch] [bp-8Ch] BYREF
  _BYTE v24[84]; // [sp+10h] [bp-88h] BYREF
  int v25; // [sp+64h] [bp-34h]

  v4 = a1[15];
  v5 = a2;
  if ( a2 )
  {
    v5 = (_DWORD *)*a2;
  }

  v6 = *(_DWORD *)(a1[38] + 332);
  if ( !v6 )
  {
    v6 = *(_DWORD *)(a1[57] + 12);
  }

  if ( a2 )
  {
    v7 = a2[3];
    if ( v7 )
    {
      goto LABEL_xA718;
    }
  }

  v21 = a1[57];
  v7 = *(_DWORD *)(v21 + 148);
  if ( (a1[65] & 8) != 0 || (v8 = *(_DWORD *)(v21 + 148), v7) )
  {
LABEL_xA718:
    v8 = 1;
  }

  if ( !BUF_MEM_grow_clean(a1[15], 10) )
  {
    ERR_put_error(20, 318, 7, "ssl_cert.c", 1108);
    return 0;
  }

  if ( !v5 )
  {
    goto LABEL_xA788;
  }

  if ( v8 )
  {
    v9 = i2d_X509(v5, 0);
    v10 = BUF_MEM_grow_clean(v4, *a3 + 3 + v9);
    if ( !v10 )
    {
LABEL_xA880:
      ERR_put_error(20, 319, 7, "ssl_cert.c", 1061);
      return v10;
    }

    v23 = (_BYTE *)(*(_DWORD *)(v4 + 4) + *a3);
    *v23 = BYTE2(v9);
    v23[1] = BYTE1(v9);
    v23[2] = v9;
    v23 += 3;
    i2d_X509(v5, &v23);
    *a3 += 3 + v9;

LABEL_xA788:
    v11 = 0;
    while ( 1 )
    {
      v12 = v11 < sk_num(v7);
      v13 = v11++;
      if ( !v12 )
      {
        return 1;
      }

      v14 = sk_value(v7, v13);
      v15 = i2d_X509(v14, 0);
      v10 = BUF_MEM_grow_clean(v4, *a3 + 3 + v15);
      if ( !v10 )
      {
        goto LABEL_xA880;
      }

      v23 = (_BYTE *)(*(_DWORD *)(v4 + 4) + *a3);
      *v23 = BYTE2(v15);
      v23[1] = BYTE1(v15);
      v23[2] = v15;
      v23 += 3;
      i2d_X509(v14, &v23);
      *a3 += 3 + v15;
    }
  }

  if ( X509_STORE_CTX_init(v24, v6, v5, 0) )
  {
    v16 = 0;
    v17 = X509_verify_cert(v24);
    ERR_clear_error(v17);
    while ( 1 )
    {
      v12 = v16 < sk_num(v25);
      v18 = v16++;
      if ( !v12 )
      {
        X509_STORE_CTX_cleanup(v24);
        goto LABEL_xA788;
      }

      v19 = sk_value(v25, v18);
      v20 = i2d_X509(v19, 0);
      if ( !BUF_MEM_grow_clean(v4, *a3 + 3 + v20) )
      {
        break;
      }

      v23 = (_BYTE *)(*(_DWORD *)(v4 + 4) + *a3);
      *v23 = BYTE2(v20);
      v23[1] = BYTE1(v20);
      v23[2] = v20;
      v23 += 3;
      i2d_X509(v19, &v23);
      *a3 += 3 + v20;
    }

    ERR_put_error(20, 319, 7, "ssl_cert.c", 1061);
    X509_STORE_CTX_cleanup(v24);
  }
  else
  {
    ERR_put_error(20, 318, 11, "ssl_cert.c", 1119);
  }

  return 0;
}
