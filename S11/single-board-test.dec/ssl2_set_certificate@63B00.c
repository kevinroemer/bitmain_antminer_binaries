int __fastcall ssl2_set_certificate(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r4
  int v6; // r0
  void *v7; // r7
  int v8; // r5
  _DWORD *v9; // r6
  int v11; // r0
  int v12; // r0
  int v13; // r8
  int v14; // r2
  _DWORD *pubkey; // r0
  int v16; // [sp+Ch] [bp-4h] BYREF

  v16 = a4;
  v5 = d2i_X509(0, &v16);
  if ( v5 )
  {
    v6 = sk_new_null();
    v7 = (void *)v6;
    if ( v6 && sk_push(v6, v5) )
    {
      v11 = ssl_verify_cert_chain(a1, v7);
      if ( a1[50] && v11 <= 0 )
      {
        v8 = 0;
        ERR_put_error(20, 126, 134, "s2_clnt.c", 1023);
        v9 = nullptr;
      }
      else
      {
        v12 = ERR_clear_error(v11);
        *(_DWORD *)(a1[48] + 160) = a1[59];
        v13 = ssl_sess_cert_new(v12);
        if ( v13 )
        {
          v14 = a1[48];
          if ( *(_DWORD *)(v14 + 152) )
          {
            ssl_sess_cert_free();
            v14 = a1[48];
          }

          *(_DWORD *)(v14 + 152) = v13;
          *(_DWORD *)(v13 + 12) = v5;
          *(_DWORD *)(v13 + 8) = v13 + 12;
          pubkey = (_DWORD *)X509_get_pubkey(v5);
          v9 = pubkey;
          if ( pubkey )
          {
            if ( *pubkey == 6 )
            {
              v5 = ssl_set_peer_cert_type(v13, 1);
              v8 = v5;
              if ( v5 )
              {
                v8 = 1;
                v5 = 0;
              }
            }
            else
            {
              v5 = 0;
              ERR_put_error(20, 126, 210, "s2_clnt.c", 1050);
              v8 = 0;
            }
          }
          else
          {
            ERR_put_error(20, 126, 237, "s2_clnt.c", 1046);
            v8 = 0;
            v5 = 0;
          }
        }
        else
        {
          v9 = nullptr;
          v8 = -1;
        }
      }
    }
    else
    {
      v8 = 0;
      v9 = nullptr;
      ERR_put_error(20, 126, 65, "s2_clnt.c", 1016);
    }
  }
  else
  {
    ERR_put_error(20, 126, 11, "s2_clnt.c", 1011);
    v8 = 0;
    v9 = nullptr;
    v7 = nullptr;
  }

  sk_free(v7);
  X509_free(v5);
  EVP_PKEY_free(v9);
  return v8;
}
