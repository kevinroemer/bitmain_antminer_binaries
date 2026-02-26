int __fastcall pkey_GOST01cp_encrypt(int a1, int a2, int *a3, int a4)
{
  _DWORD *v7; // r7
  int data; // r8
  int *encryption_params; // r9
  int v10; // r0
  int v11; // r8
  _DWORD *v12; // r5
  int v13; // r1
  int v14; // r8
  int v15; // r10
  int gost_engine_param; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r4
  int v21; // r1
  char ***v22; // r6
  int *v23; // r1
  int v24; // r8
  _DWORD *v26; // r8
  _DWORD *v27; // r0
  int v28; // r0
  int v29; // r3
  char ***v30; // r5
  int v31; // [sp+8h] [bp-1084h]
  int v32; // [sp+Ch] [bp-1080h] BYREF
  _DWORD v33[2]; // [sp+14h] [bp-1078h] BYREF
  _BYTE v34[32]; // [sp+1Ch] [bp-1070h] BYREF
  _BYTE v35[8]; // [sp+3Ch] [bp-1050h] BYREF
  char v36[32]; // [sp+44h] [bp-1048h] BYREF
  char v37[4]; // [sp+64h] [bp-1028h] BYREF
  _BYTE v38[4132]; // [sp+68h] [bp-1024h] BYREF

  v32 = a2;
  v7 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(a1);
  data = EVP_PKEY_CTX_get_data(a1);
  encryption_params = (int *)get_encryption_params(0);
  v10 = EVP_PKEY_CTX_get0_peerkey(a1);
  v11 = *(_DWORD *)(data + 8);
  v12 = (_DWORD *)v10;
  if ( v11 )
  {
    v13 = *(_DWORD *)(v11 + 4);
    v33[0] = *(_DWORD *)v11;
    v33[1] = v13;
  }

  else if ( v32 && RAND_bytes((int)v33) <= 0 )
  {
    ERR_GOST_error(119, 124, (int)"gost2001_keyx.c", 134);
    return v11;
  }

  if ( v12 )
  {
    if ( !gost_get0_priv_key(v12) )
    {
      v20 = 0;
      ERR_GOST_error(119, 121, (int)"gost2001_keyx.c", 143);
      goto LABEL_x1BE;
    }

    v14 = 0;
    v15 = 0;
    gost_engine_param = get_gost_engine_param(0);
    if ( gost_engine_param )
    {
      goto LABEL_x72;
    }

LABEL_x1A0:
    if ( encryption_params == &gost_cipher_list )
    {
      encryption_params += 3;
    }

    goto LABEL_x72;
  }

  if ( v32 )
  {
    v12 = EVP_PKEY_new();
    v26 = EVP_PKEY_base_id(v7);
    v27 = EC_KEY_new();
    EVP_PKEY_assign(v12, (int)v26, (int)v27);
    EVP_PKEY_copy_parameters(v12, v7);
    v28 = EVP_PKEY_get0((int)v12);
    if ( !gost2001_keygen(v28) )
    {
      v20 = 0;
      LOBYTE(v14) = 1;

LABEL_x1B2:
      if ( v12 )
      {
        v29 = v14 & 1;
      }
      else
      {
        v29 = 0;
      }

      if ( v29 )
      {
        EVP_PKEY_free(v12);
      }

      goto LABEL_x1BE;
    }
  }

  v14 = 1;
  v15 = 1;
  gost_engine_param = get_gost_engine_param(0);
  if ( !gost_engine_param )
  {
    goto LABEL_x1A0;
  }

LABEL_x72:
  if ( v32 )
  {
    v17 = EVP_PKEY_get0((int)v7);
    v31 = EC_KEY_get0_public_key(v17);
    v18 = EVP_PKEY_get0((int)v12);
    VKO_compute_key_isra_0((int)v34, v31, v18, (char *)v33);
    gost_init(v38, encryption_params[1]);
    gost_engine_param = keyWrapCryptoPro(v38, v34, v33, a4, v35);
  }

  v19 = GOST_KEY_TRANSPORT_new(gost_engine_param);
  v20 = v19;
  if ( !v19
    || !ASN1_OCTET_STRING_set(*(signed int **)(*(_DWORD *)(v19 + 4) + 8), (char *)v33, 8)
    || !ASN1_OCTET_STRING_set(*(signed int **)(*(_DWORD *)v20 + 4), v37, 4)
    || !ASN1_OCTET_STRING_set(**(signed int ***)v20, v36, 32) )
  {
    goto LABEL_x1B2;
  }

  if ( v15 )
  {
    if ( v32 )
    {
      v21 = (int)v12;
    }
    else
    {
      v21 = (int)v7;
    }

    if ( X509_PUBKEY_set((int *)(*(_DWORD *)(v20 + 4) + 4), v21) )
    {
      ASN1_OBJECT_free(**(void ****)(v20 + 4));
      v22 = *(char ****)(v20 + 4);
      *v22 = OBJ_nid2obj(*encryption_params);
      if ( v12 )
      {
        if ( v14 )
        {
          EVP_PKEY_free(v12);
        }
      }

      goto LABEL_x126;
    }

    ERR_GOST_error(119, 101, (int)"gost2001_keyx.c", 186);
    LOBYTE(v14) = 1;
    goto LABEL_x1B2;
  }

  ASN1_OBJECT_free(**(void ****)(v20 + 4));
  v30 = *(char ****)(v20 + 4);
  *v30 = OBJ_nid2obj(*encryption_params);
  if ( EVP_PKEY_CTX_ctrl(a1, -1, -1) <= 0 )
  {
    ERR_GOST_error(119, 132, (int)"gost2001_keyx.c", 198);

LABEL_x1BE:
    v11 = -1;
    GOST_KEY_TRANSPORT_free(v20);
    return v11;
  }

LABEL_x126:
  if ( v32 )
  {
    v23 = &v32;
  }
  else
  {
    v23 = nullptr;
  }

  v24 = i2d_GOST_KEY_TRANSPORT(v20, v23);
  *a3 = v24;
  v11 = v24 != 0;
  GOST_KEY_TRANSPORT_free(v20);
  return v11;
}
