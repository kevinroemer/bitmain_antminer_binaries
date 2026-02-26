int __fastcall rsa_sig_info_set(int a1, int a2)
{
  int v4; // r0
  int v6; // r0
  int v7; // r6
  int v8; // r8
  int v9; // r0
  int param; // r4
  int v11; // r0
  int v12; // r5
  int v13; // r8
  int v14; // r0
  int v15; // r0
  int v16; // [sp+Ch] [bp-Ch] BYREF
  int v17; // [sp+10h] [bp-8h] BYREF
  int v18; // [sp+14h] [bp-4h] BYREF

  v4 = *(_DWORD *)a2;
  v17 = 0;
  v18 = 0;
  if ( OBJ_obj2nid(v4) != (char *)912 )
  {
    return 0;
  }

  v6 = ASN1_TYPE_unpack_sequence((int)&RSA_PSS_PARAMS_it, *(_DWORD **)(a2 + 4));
  v7 = v6;
  if ( v6 )
  {
    v8 = *(_DWORD *)(v6 + 4);
    if ( v8 )
    {
      if ( OBJ_obj2nid(*(_DWORD *)v8) == (char *)911 )
      {
        v9 = ASN1_TYPE_unpack_sequence((int)X509_ALGOR_it, *(_DWORD **)(v8 + 4));
        *(_DWORD *)(v7 + 16) = v9;
        if ( v9 )
        {
          goto LABEL_xD1E;
        }
      }
      else
      {
        *(_DWORD *)(v7 + 16) = 0;
      }

      v11 = v7;
      v7 = 0;
      RSA_PSS_PARAMS_free(v11);
    }
  }

LABEL_xD1E:
  param = rsa_pss_get_param(v7, &v18, &v17, &v16);
  if ( param )
  {
    v12 = EVP_MD_type(v18);
    if ( (unsigned int)(v12 - 672) <= 2 && v12 == EVP_MD_type(v17) && (v15 = EVP_MD_size(v18), v15 == v16) )
    {
      v13 = 2;
    }
    else
    {
      v13 = 0;
    }

    param = 1;
    v14 = EVP_MD_size(v18);
    X509_SIG_INFO_set(a1, v12, 912, 4 * v14, v13);
  }

  RSA_PSS_PARAMS_free(v7);
  return param;
}
