bool __fastcall priv_decode_gost(_DWORD *a1, int a2)
{
  int v2; // r4
  _BOOL4 v4; // r4
  int v6; // r0
  void *v7; // r7
  void **v8; // r6
  _DWORD *v9; // r0
  _DWORD *v10; // r0
  _DWORD *v11; // r4
  _DWORD *v12; // r0
  _DWORD *v13; // r7
  char *v14; // r3
  char v15; // r2
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  char *v18; // [sp+Ch] [bp-38h] BYREF
  char *v19; // [sp+10h] [bp-34h] BYREF
  int v20; // [sp+14h] [bp-30h] BYREF
  _DWORD *v21; // [sp+18h] [bp-2Ch] BYREF
  int v22; // [sp+1Ch] [bp-28h] BYREF
  unsigned __int8 v23[32]; // [sp+20h] [bp-24h] BYREF
  char v24; // [sp+40h] [bp-4h] BYREF

  v2 = 0;
  v22 = 0;
  v18 = nullptr;
  v19 = nullptr;
  v20 = 0;
  v21 = nullptr;
  if ( PKCS8_pkey_get0(&v22, &v18, &v20, &v21, a2) )
  {
    v19 = v18;
    if ( decode_gost_algor_params(a1, v21) )
    {
      if ( *v19 == 4 )
      {
        v10 = (_DWORD *)d2i_ASN1_OCTET_STRING(nullptr, &v19, v20);
        if ( v10 && *v10 == 32 )
        {
          v14 = &v24;
          do
          {
            v15 = *(_BYTE *)(v10[2] + v2++);
            *--v14 = v15;
          }
          while ( v2 != 32 );

          ASN1_STRING_free(v10);
          v8 = (void **)getbnfrombuf(v23, 32);
          goto LABEL_xA5C;
        }

        ERR_GOST_error(132, 114, (int)"gost_ameth.c", 319);
      }
      else
      {
        v6 = d2i_ASN1_INTEGER(nullptr, &v19, v20);
        v7 = (void *)v6;
        if ( v6 )
        {
          v8 = (void **)ASN1_INTEGER_to_BN(v6, 0);
          ASN1_INTEGER_free(v7);
          if ( !v8 )
          {
            v4 = 0;
            ERR_GOST_error(132, 114, (int)"gost_ameth.c", 334);
            return v4;
          }

LABEL_xA5C:
          v9 = EVP_PKEY_base_id(a1);
          if ( v9 == (_DWORD *)811 )
          {
            v13 = (_DWORD *)EVP_PKEY_get0((int)a1);
            if ( !v13 )
            {
              v13 = EC_KEY_new();
              v16 = EVP_PKEY_base_id(a1);
              EVP_PKEY_assign(a1, (int)v16, (int)v13);
            }

            v4 = EC_KEY_set_private_key((int)v13, v8);
            if ( !v4 )
            {
              goto LABEL_xA72;
            }

            if ( !EVP_PKEY_missing_parameters((int)a1) )
            {
              v4 = 1;
              gost2001_compute_public((int)v13);
              goto LABEL_xA72;
            }
          }

          else if ( v9 == (_DWORD *)812 )
          {
            v11 = (_DWORD *)EVP_PKEY_get0((int)a1);
            if ( !v11 )
            {
              v11 = DSA_new();
              v17 = EVP_PKEY_base_id(a1);
              EVP_PKEY_assign(a1, (int)v17, (int)v11);
            }

            v11[7] = BN_dup(v8);
            if ( !EVP_PKEY_missing_parameters((int)a1) )
            {
              v12 = v11;
              v4 = 1;
              gost94_compute_public(v12);
              goto LABEL_xA72;
            }
          }

          v4 = 1;

LABEL_xA72:
          BN_free(v8);
          return v4;
        }
      }
    }
  }

  return 0;
}
