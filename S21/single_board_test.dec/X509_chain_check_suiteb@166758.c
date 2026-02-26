int __fastcall X509_chain_check_suiteb(signed int *a1, int a2, _DWORD *a3, unsigned int a4)
{
  int v7; // r4
  signed int v8; // r5
  int v9; // r0
  int v10; // r1
  int *v11; // r9
  int result; // r0
  int v13; // r0
  int v14; // r0
  int curve_name; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r3
  int signature_nid; // r10
  int v21; // r1
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  bool v26; // zf
  bool v27; // zf
  int v28; // r4
  int v29; // r0
  int v30; // r0
  int v31; // r0
  bool v32; // zf
  unsigned int v33; // [sp+4h] [bp-2Ch]

  if ( (a4 & 0x30000) == 0 )
  {
    return 0;
  }

  v7 = a2;
  v8 = 0;
  if ( !a2 )
  {
    v8 = 1;
    v7 = OPENSSL_sk_value(a3, 0);
  }

  v9 = X509_get0_pubkey(v7);
  v11 = (int *)v9;
  if ( !a3 )
  {
    if ( !v9 )
    {
      return 57;
    }

    if ( EVP_PKEY_id(v9) != 408 )
    {
      return 57;
    }

    v13 = EVP_PKEY_get0_EC_KEY(v11);
    v14 = EC_KEY_get0_group(v13);
    if ( !v14 )
    {
      return 57;
    }

    curve_name = EC_GROUP_get_curve_name(v14);
    if ( curve_name == 715 )
    {
      if ( (a4 & 0x20000) == 0 )
      {
        return 60;
      }
    }
    else
    {
      if ( curve_name != 415 )
      {
        return 58;
      }

      if ( (a4 & 0x10000) == 0 )
      {
        return 60;
      }
    }

    return 0;
  }

  if ( X509_get_version(v7, v10) != 2 )
  {
    v8 = 0;
    result = 56;
    goto LABEL_x678C;
  }

  if ( !v11 || EVP_PKEY_id((int)v11) != 408 )
  {
    v8 = 0;
    result = 57;
    goto LABEL_x678C;
  }

  v16 = EVP_PKEY_get0_EC_KEY(v11);
  v17 = EC_KEY_get0_group(v16);
  if ( !v17 )
  {
    result = 57;
    goto LABEL_x6820;
  }

  v18 = EC_GROUP_get_curve_name(v17);
  if ( v18 == 715 )
  {
    v19 = a4 & 0x20000;
    if ( (a4 & 0x20000) != 0 )
    {
      v33 = a4 & 0xFFFEFFFF;
      goto LABEL_x6852;
    }
  }
  else
  {
    if ( v18 != 415 )
    {
      result = 58;

LABEL_x6820:
      v8 = 0;
      goto LABEL_x678C;
    }

    v19 = a4 & 0x10000;
    if ( (a4 & 0x10000) != 0 )
    {
      v33 = a4;

LABEL_x6852:
      while ( v8 < OPENSSL_sk_num((int)a3) )
      {
        signature_nid = X509_get_signature_nid(v7);
        v7 = OPENSSL_sk_value(a3, v8);
        if ( X509_get_version(v7, v21) != 2 )
        {
          result = 56;
          goto LABEL_x678C;
        }

        v22 = X509_get0_pubkey(v7);
        v11 = (int *)v22;
        if ( !v22 )
        {
          goto LABEL_x688A;
        }

        if ( EVP_PKEY_id(v22) != 408 )
        {
          goto LABEL_x688A;
        }

        v23 = EVP_PKEY_get0_EC_KEY(v11);
        v24 = EC_KEY_get0_group(v23);
        if ( !v24 )
        {
          goto LABEL_x688A;
        }

        v25 = EC_GROUP_get_curve_name(v24);
        if ( v25 == 715 )
        {
          v26 = signature_nid == -1;
          if ( signature_nid != -1 )
          {
            v26 = signature_nid == 795;
          }

          if ( !v26 )
          {
            goto LABEL_x68BE;
          }

          if ( (v33 & 0x20000) == 0 )
          {
            goto LABEL_x68E8;
          }

          v33 &= ~0x10000u;
        }
        else
        {
          if ( v25 != 415 )
          {
            goto LABEL_x68AC;
          }

          v27 = signature_nid == -1;
          if ( signature_nid != -1 )
          {
            v27 = signature_nid == 794;
          }

          if ( !v27 )
          {
            goto LABEL_x68BE;
          }

          if ( (v33 & 0x10000) == 0 )
          {
            goto LABEL_x68E8;
          }
        }

        ++v8;
      }

      v28 = X509_get_signature_nid(v7);
      if ( EVP_PKEY_id((int)v11) != 408 || (v29 = EVP_PKEY_get0_EC_KEY(v11), (v30 = EC_KEY_get0_group(v29)) == 0) )
      {
LABEL_x688A:
        result = 57;
        goto LABEL_x678C;
      }

      v31 = EC_GROUP_get_curve_name(v30);
      if ( v31 == 715 )
      {
        v32 = v28 == -1;
        if ( v28 != -1 )
        {
          v32 = v28 == 795;
        }

        if ( v32 )
        {
          if ( (v33 & 0x20000) != 0 )
          {
            return 0;
          }

LABEL_x68E8:
          result = 60;

LABEL_x68C0:
          if ( v8 )
          {
            --v8;
          }

          if ( result == 60 && a4 != v33 )
          {
            result = 61;
          }

          goto LABEL_x678C;
        }
      }
      else
      {
        if ( v31 != 415 )
        {
LABEL_x68AC:
          result = 58;
          goto LABEL_x678C;
        }

        if ( v28 == -1 || v28 == 794 )
        {
          if ( (v33 & 0x10000) != 0 )
          {
            return 0;
          }

          goto LABEL_x68E8;
        }
      }

LABEL_x68BE:
      result = 59;
      goto LABEL_x68C0;
    }
  }

  v8 = v19;
  result = 60;

LABEL_x678C:
  if ( a1 )
  {
    *a1 = v8;
  }

  return result;
}
