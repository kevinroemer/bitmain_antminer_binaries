int __fastcall ssl2_set_certificate(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r0
  int v6; // r4
  int v7; // r0
  void *v8; // r7
  int v9; // r5
  _DWORD *v10; // r6
  int v12; // r0
  int v13; // r1
  _DWORD *v14; // r8
  int v15; // r2
  int v16; // r0
  _DWORD *pubkey; // r0
  int v18; // [sp+Ch] [bp-4h] BYREF

  v18 = a4;
  v5 = d2i_X509(0, &v18, a3);
  v6 = v5;
  if ( v5 )
  {
    v7 = sk_new_null(v5);
    v8 = (void *)v7;
    if ( v7 && sk_push(v7, v6) )
    {
      v12 = ssl_verify_cert_chain(a1, (int)v8);
      if ( a1[50] && v12 <= 0 )
      {
        v9 = 0;
        ERR_put_error(20, 126, 134, "s2_clnt.c", 1023);
        v10 = nullptr;
      }
      else
      {
        ERR_clear_error(v12);
        *(_DWORD *)(a1[48] + 160) = a1[59];
        v14 = ssl_sess_cert_new();
        if ( v14 )
        {
          v15 = a1[48];
          v16 = *(_DWORD *)(v15 + 152);
          if ( v16 )
          {
            ssl_sess_cert_free(v16);
            v15 = a1[48];
          }

          *(_DWORD *)(v15 + 152) = v14;
          v14[3] = v6;
          v14[2] = v14 + 3;
          pubkey = (_DWORD *)X509_get_pubkey(v6, v13);
          v10 = pubkey;
          if ( pubkey )
          {
            if ( *pubkey == 6 )
            {
              v6 = ssl_set_peer_cert_type((int)v14, 1);
              v9 = v6;
              if ( v6 )
              {
                v9 = 1;
                v6 = 0;
              }
            }
            else
            {
              v6 = 0;
              ERR_put_error(20, 126, 210, "s2_clnt.c", 1050);
              v9 = 0;
            }
          }
          else
          {
            ERR_put_error(20, 126, 237, "s2_clnt.c", 1046);
            v9 = 0;
            v6 = 0;
          }
        }
        else
        {
          v10 = nullptr;
          v9 = -1;
        }
      }
    }
    else
    {
      v9 = 0;
      v10 = nullptr;
      ERR_put_error(20, 126, 65, "s2_clnt.c", 1016);
    }
  }
  else
  {
    ERR_put_error(20, 126, 11, "s2_clnt.c", 1011);
    v9 = 0;
    v10 = nullptr;
    v8 = nullptr;
  }

  sk_free(v8);
  X509_free(v6);
  EVP_PKEY_free(v10);
  return v9;
}
