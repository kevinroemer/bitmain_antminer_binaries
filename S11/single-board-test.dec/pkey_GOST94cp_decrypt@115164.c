int __fastcall pkey_GOST94cp_decrypt(_DWORD *a1, int a2, _DWORD *a3, int a4, int a5)
{
  int v8; // r9
  int v9; // r0
  _DWORD **v10; // r5
  _DWORD *v11; // r7
  int v12; // r10
  int encryption_params; // r0
  _DWORD *v14; // r3
  _DWORD *v15; // r3
  int v16; // r1
  _DWORD *v17; // r3
  _DWORD *v18; // r6
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r2
  int v23; // r3
  int v24; // r1
  int v25; // r3
  void **v26; // r0
  int v28; // [sp+0h] [bp-1078h]
  int v29; // [sp+4h] [bp-1074h]
  int v30; // [sp+8h] [bp-1070h] BYREF
  _BYTE v31[32]; // [sp+Ch] [bp-106Ch] BYREF
  _DWORD v32[11]; // [sp+2Ch] [bp-104Ch] BYREF
  _DWORD v33[1032]; // [sp+58h] [bp-1020h] BYREF

  v30 = a4;
  v8 = EVP_PKEY_CTX_get0_pkey((int)a1);
  if ( !a2 )
  {
    *a3 = 32;
    return 1;
  }

  v9 = d2i_GOST_KEY_TRANSPORT(0, &v30, a5);
  v10 = (_DWORD **)v9;
  if ( !v9 )
  {
    ERR_GOST_error(122, 104, (int)"gost94_keyx.c", 230);
    return 0;
  }

  v11 = X509_PUBKEY_get(*(_DWORD *)(*(_DWORD *)(v9 + 4) + 4));
  if ( v11 )
  {
    if ( EVP_PKEY_derive_set_peer(a1, v11) <= 0 )
    {
      ERR_GOST_error(122, 131, (int)"gost94_keyx.c", 237);
      goto LABEL_x2B2;
    }
  }
  else
  {
    v29 = 0;
    v28 = 3;
    if ( EVP_PKEY_CTX_ctrl((int)a1, -1, -1) <= 0 )
    {
      ERR_GOST_error(122, 132, (int)"gost94_keyx.c", 244);
      goto LABEL_x2B2;
    }
  }

  v12 = EVP_PKEY_CTX_get0_peerkey((int)a1);
  if ( !v12 )
  {
    ERR_GOST_error(122, 120, (int)"gost94_keyx.c", 250);
    goto LABEL_x2B2;
  }

  encryption_params = get_encryption_params(*v10[1]);
  if ( !encryption_params )
  {
LABEL_x2B2:
    EVP_PKEY_free(v11);
    GOST_KEY_TRANSPORT_free(v10);
    return -1;
  }

  gost_init(v33, *(char **)(encryption_params + 4));
  v14 = (_DWORD *)v10[1][2];
  if ( *v14 != 8 )
  {
    OpenSSLDie("gost94_keyx.c", 260, "gkt->key_agreement_info->eph_iv->length == 8");
  }

  v15 = (_DWORD *)v14[2];
  v16 = v15[1];
  v32[0] = *v15;
  v32[1] = v16;
  v17 = (_DWORD *)**v10;
  if ( *v17 != 32 )
  {
    OpenSSLDie("gost94_keyx.c", 262, "gkt->key_info->encrypted_key->length == 32");
  }

  v18 = (_DWORD *)v17[2];
  v19 = v18[1];
  v20 = v18[2];
  v21 = v18[3];
  v32[2] = *v18;
  v32[3] = v19;
  v32[4] = v20;
  v32[5] = v21;
  v22 = v18[6];
  v23 = v18[7];
  v24 = v18[5];
  v32[6] = v18[4];
  v32[7] = v24;
  v32[8] = v22;
  v32[9] = v23;
  v25 = (*v10)[1];
  if ( *(_DWORD *)v25 != 4 )
  {
    OpenSSLDie("gost94_keyx.c", 264, "gkt->key_info->imit->length == 4");
  }

  v32[10] = **(_DWORD **)(v25 + 8);
  v26 = (void **)gost_get0_priv_key(v8);
  make_cp_exchange_key(v26, v12);
  if ( !keyUnwrapCryptoPro(v33, v31, v32, a2, v28, v29, v30) )
  {
    ERR_GOST_error(122, 102, (int)"gost94_keyx.c", 269);
    goto LABEL_x2B2;
  }

  EVP_PKEY_free(v11);
  GOST_KEY_TRANSPORT_free(v10);
  return 1;
}
