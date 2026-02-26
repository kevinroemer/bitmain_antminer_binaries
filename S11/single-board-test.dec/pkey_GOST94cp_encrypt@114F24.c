int __fastcall pkey_GOST94cp_encrypt(int a1, int a2, int *a3, int a4)
{
  int encryption_params; // r9
  _DWORD *v8; // r8
  int data; // r4
  _DWORD *v10; // r5
  int gost_engine_param; // r0
  int v12; // r7
  void **v13; // r0
  int *v14; // r4
  int v15; // r3
  int v16; // r1
  int v17; // r0
  int v18; // r1
  char ***v19; // r5
  char **v20; // r0
  int v21; // r1
  int *v22; // r1
  int v23; // r0
  _DWORD *v25; // r7
  _DWORD *v26; // r0
  _DWORD *v27; // r0
  int v28; // [sp+Ch] [bp-1080h] BYREF
  _DWORD v29[2]; // [sp+14h] [bp-1078h] BYREF
  char v30[32]; // [sp+1Ch] [bp-1070h] BYREF
  char v31[8]; // [sp+3Ch] [bp-1050h] BYREF
  char v32[32]; // [sp+44h] [bp-1048h] BYREF
  char v33[4]; // [sp+64h] [bp-1028h] BYREF
  _DWORD v34[1033]; // [sp+68h] [bp-1024h] BYREF

  v28 = a2;
  encryption_params = get_encryption_params(0);
  v8 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(a1);
  data = EVP_PKEY_CTX_get_data(a1);
  v10 = (_DWORD *)EVP_PKEY_CTX_get0_peerkey(a1);
  gost_engine_param = get_gost_engine_param(0);
  if ( !gost_engine_param && (int *)encryption_params == &gost_cipher_list )
  {
    encryption_params += 12;
  }

  if ( v10 )
  {
    gost_engine_param = gost_get0_priv_key(v10);
    if ( !gost_engine_param )
    {
      v14 = nullptr;
      ERR_GOST_error(123, 121, (int)"gost94_keyx.c", 121);
      goto LABEL_x50C2;
    }

    v12 = 0;
  }
  else
  {
    if ( !v28 )
    {
      v12 = 1;
      goto LABEL_x5110;
    }

    v10 = EVP_PKEY_new();
    v25 = EVP_PKEY_base_id(v8);
    v26 = DSA_new();
    EVP_PKEY_assign(v10, (int)v25, (int)v26);
    EVP_PKEY_copy_parameters(v10, v8);
    v27 = (_DWORD *)EVP_PKEY_get0((int)v10);
    gost_engine_param = gost_sign_keygen(v27);
    if ( !gost_engine_param )
    {
      v14 = nullptr;
      goto LABEL_x50C2;
    }

    v12 = 1;
  }

  if ( v28 )
  {
    v13 = (void **)gost_get0_priv_key(v10);
    make_cp_exchange_key(v13, (int)v8);
    v14 = *(int **)(data + 8);
    v15 = v28;
    if ( !v14 )
    {
      gost_engine_param = RAND_bytes((int)v29);
      if ( gost_engine_param <= 0 )
      {
        ERR_GOST_error(123, 124, (int)"gost94_keyx.c", 143);
        goto LABEL_x50C2;
      }

      v15 = v28;
      goto LABEL_x4FA2;
    }

LABEL_x4F98:
    gost_engine_param = *v14;
    v16 = v14[1];
    v29[0] = *v14;
    v29[1] = v16;

LABEL_x4FA2:
    if ( v15 )
    {
      gost_init(v34, *(char **)(encryption_params + 4));
      gost_engine_param = keyWrapCryptoPro(v34, v30, v29, a4, v31);
    }

    goto LABEL_x4FC0;
  }

LABEL_x5110:
  v14 = *(int **)(data + 8);
  if ( v14 )
  {
    v15 = 0;
    goto LABEL_x4F98;
  }

LABEL_x4FC0:
  v17 = GOST_KEY_TRANSPORT_new(gost_engine_param);
  v14 = (int *)v17;
  if ( !v17
    || !ASN1_OCTET_STRING_set(*(signed int **)(*(_DWORD *)(v17 + 4) + 8), (char *)v29, 8)
    || !ASN1_OCTET_STRING_set(*(signed int **)(*v14 + 4), v33, 4)
    || !ASN1_OCTET_STRING_set(*(signed int **)*v14, v32, 32) )
  {
    if ( v12 )
    {
      EVP_PKEY_free(v10);
    }

    ERR_GOST_error(123, 117, (int)"gost94_keyx.c", 199);
    goto LABEL_x50C2;
  }

  if ( v12 )
  {
    if ( v28 )
    {
      v18 = (int)v10;
    }
    else
    {
      v18 = (int)v8;
    }

    if ( !X509_PUBKEY_set((int *)(v14[1] + 4), v18) )
    {
      ERR_GOST_error(123, 101, (int)"gost94_keyx.c", 170);
      goto LABEL_x50C2;
    }

    if ( v28 )
    {
      EVP_PKEY_free(v10);
    }
  }

  ASN1_OBJECT_free(*(void ***)v14[1]);
  v19 = (char ***)v14[1];
  v20 = OBJ_nid2obj(*(_DWORD *)encryption_params);
  v21 = v28;
  *v19 = v20;
  if ( v21 )
  {
    v22 = &v28;
  }
  else
  {
    v22 = nullptr;
  }

  v23 = i2d_GOST_KEY_TRANSPORT(v14, v22);
  if ( v23 <= 0 )
  {
    ERR_GOST_error(123, 103, (int)"gost94_keyx.c", 181);
  }
  else
  {
    *a3 = v23;
    if ( v12 || EVP_PKEY_CTX_ctrl(a1, -1, -1) > 0 )
    {
      GOST_KEY_TRANSPORT_free(v14);
      return 1;
    }

    ERR_GOST_error(123, 132, (int)"gost94_keyx.c", 189);
  }

LABEL_x50C2:
  GOST_KEY_TRANSPORT_free(v14);
  return -1;
}
