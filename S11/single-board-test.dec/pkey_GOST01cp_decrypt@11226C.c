int __fastcall pkey_GOST01cp_decrypt(_DWORD *a1, int a2, _DWORD *a3, int a4, int a5)
{
  int v8; // r9
  int v9; // r0
  _DWORD **v10; // r4
  _DWORD *v11; // r7
  int v12; // r10
  int encryption_params; // r0
  int v14; // r5
  _DWORD *v15; // r3
  _DWORD *v16; // r2
  int v17; // r1
  _DWORD *v18; // r3
  _DWORD *v19; // r6
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r2
  int v24; // r3
  int v25; // r1
  int v26; // r3
  int v27; // r0
  int v28; // r5
  int v29; // r0
  int v31; // [sp+0h] [bp-1078h]
  int v32; // [sp+4h] [bp-1074h]
  int v33; // [sp+8h] [bp-1070h] BYREF
  _BYTE v34[32]; // [sp+Ch] [bp-106Ch] BYREF
  _DWORD v35[11]; // [sp+2Ch] [bp-104Ch] BYREF
  _BYTE var1020[4136]; // [sp+58h] [bp-1020h] BYREF

  v33 = a4;
  v8 = EVP_PKEY_CTX_get0_pkey((int)a1);
  if ( !a2 )
  {
    v14 = 1;
    *a3 = 32;
    return v14;
  }

  v9 = d2i_GOST_KEY_TRANSPORT(0, &v33, a5);
  v10 = (_DWORD **)v9;
  if ( !v9 )
  {
    ERR_GOST_error(118, 104, (int)"gost2001_keyx.c", 238);
    return -1;
  }

  v11 = X509_PUBKEY_get(*(_DWORD *)(*(_DWORD *)(v9 + 4) + 4));
  if ( v11 )
  {
    if ( EVP_PKEY_derive_set_peer(a1, v11) <= 0 )
    {
      ERR_GOST_error(118, 131, (int)"gost2001_keyx.c", 247);
      v14 = 0;
      goto LABEL_x38E;
    }
  }
  else
  {
    v32 = 0;
    v31 = 3;
    if ( EVP_PKEY_CTX_ctrl((int)a1, -1, -1) <= 0 )
    {
      v14 = 0;
      ERR_GOST_error(118, 132, (int)"gost2001_keyx.c", 254);
      goto LABEL_x394;
    }
  }

  v12 = EVP_PKEY_CTX_get0_peerkey((int)a1);
  if ( !v12 )
  {
    v14 = 0;
    ERR_GOST_error(118, 120, (int)"gost2001_keyx.c", 260);
    if ( !v11 )
    {
      goto LABEL_x394;
    }

    goto LABEL_x38E;
  }

  encryption_params = get_encryption_params(*v10[1]);
  v14 = encryption_params;
  if ( encryption_params )
  {
    gost_init(var1020, *(_DWORD *)(encryption_params + 4));
    v15 = (_DWORD *)v10[1][2];
    if ( *v15 != 8 )
    {
      OpenSSLDie("gost2001_keyx.c", 270, "gkt->key_agreement_info->eph_iv->length == 8");
    }

    v16 = (_DWORD *)v15[2];
    v17 = v16[1];
    v35[0] = *v16;
    v35[1] = v17;
    v18 = (_DWORD *)**v10;
    if ( *v18 != 32 )
    {
      OpenSSLDie("gost2001_keyx.c", 272, "gkt->key_info->encrypted_key->length == 32");
    }

    v19 = (_DWORD *)v18[2];
    v20 = v19[1];
    v21 = v19[2];
    v22 = v19[3];
    v35[2] = *v19;
    v35[3] = v20;
    v35[4] = v21;
    v35[5] = v22;
    v23 = v19[6];
    v24 = v19[7];
    v25 = v19[5];
    v35[6] = v19[4];
    v35[7] = v25;
    v35[8] = v23;
    v35[9] = v24;
    v26 = (*v10)[1];
    if ( *(_DWORD *)v26 != 4 )
    {
      OpenSSLDie("gost2001_keyx.c", 274, "gkt->key_info->imit->length == 4");
    }

    v35[10] = **(_DWORD **)(v26 + 8);
    v27 = EVP_PKEY_get0(v12);
    v28 = EC_KEY_get0_public_key(v27);
    v29 = EVP_PKEY_get0(v8);
    VKO_compute_key_isra_0((int)v34, v28, v29, (char *)v35);
    v14 = keyUnwrapCryptoPro(var1020, v34, v35, a2, v31, v32, v33);
    if ( !v14 )
    {
      ERR_GOST_error(118, 102, (int)"gost2001_keyx.c", 281);
      if ( !v11 )
      {
        goto LABEL_x394;
      }

      goto LABEL_x38E;
    }

    v14 = 1;
  }

  if ( v11 )
  {
LABEL_x38E:
    EVP_PKEY_free(v11);
  }

LABEL_x394:
  GOST_KEY_TRANSPORT_free(v10);
  return v14;
}
