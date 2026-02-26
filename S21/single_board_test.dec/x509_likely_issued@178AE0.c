int __fastcall x509_likely_issued(int a1, int *a2)
{
  int subject_name; // r4
  int issuer_name; // r0
  size_t v6; // r0
  int v7; // r4
  int *v9; // r1
  int v10; // r0
  int *v11; // r0
  int *v12; // r6
  int v13; // r0
  char *v14; // r0
  int v15; // r0
  int v16; // [sp+0h] [bp-8h] BYREF
  int v17; // [sp+4h] [bp-4h] BYREF

  subject_name = X509_get_subject_name(a1);
  issuer_name = X509_get_issuer_name((int)a2);
  v6 = X509_NAME_cmp(subject_name, issuer_name);
  v7 = 29;
  if ( v6 )
  {
    return v7;
  }

  v7 = 0;
  x509v3_cache_extensions(a1);
  if ( (*(_DWORD *)(a1 + 128) & 0x80) == 0 )
  {
    x509v3_cache_extensions((int)a2);
    if ( (a2[32] & 0x80) == 0 )
    {
      v9 = (int *)a2[37];
      if ( v9 )
      {
        v10 = X509_check_akid(a1, v9);
        if ( v10 )
        {
          return v10;
        }
      }

      v11 = (int *)X509_get0_pubkey(a1);
      v12 = v11;
      if ( !v11 )
      {
        return 77;
      }

      v13 = EVP_PKEY_base_id(v11);
      if ( !OBJ_find_sigid_algs(v13, nullptr, &v16) )
      {
        v16 = EVP_PKEY_base_id(v12);
      }

      v14 = OBJ_obj2nid(a2[5]);
      if ( !OBJ_find_sigid_algs((int)v14, nullptr, &v17) )
      {
        return 78;
      }

      v15 = EVP_PKEY_type(v17);
      if ( v15 != v16 )
      {
        return 76;
      }

      return v7;
    }
  }

  return 1;
}
