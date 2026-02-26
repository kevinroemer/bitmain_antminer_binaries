bool __fastcall x509_cb(int a1, int *a2)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r6

  v2 = (_DWORD *)*a2;
  if ( a1 == 3 )
  {
    CRYPTO_free_ex_data(3u, *a2, v2 + 29);
    X509_CERT_AUX_free(v2[49]);
    ASN1_OCTET_STRING_free(v2[36]);
    AUTHORITY_KEYID_free(v2[37]);
    CRL_DIST_POINTS_free(v2[39]);
    policy_cache_free(v2[38]);
    GENERAL_NAMES_free(v2[40]);
    NAME_CONSTRAINTS_free(v2[41]);
    OPENSSL_sk_pop_free(v2[42], (void (__fastcall *)(int))IPAddressFamily_free);
    ASIdentifiers_free(v2[43]);
    return 1;
  }
  else
  {
    if ( a1 == 4 )
    {
      v3 = v2 + 29;
      CRYPTO_free_ex_data(3u, *a2, v2 + 29);
      X509_CERT_AUX_free(v2[49]);
      ASN1_OCTET_STRING_free(v2[36]);
      AUTHORITY_KEYID_free(v2[37]);
      CRL_DIST_POINTS_free(v2[39]);
      policy_cache_free(v2[38]);
      GENERAL_NAMES_free(v2[40]);
      NAME_CONSTRAINTS_free(v2[41]);
      OPENSSL_sk_pop_free(v2[42], (void (__fastcall *)(int))IPAddressFamily_free);
      ASIdentifiers_free(v2[43]);
    }
    else
    {
      if ( a1 != 1 )
      {
        return 1;
      }

      v3 = v2 + 29;
    }

    v2[51] = 0;
    v2[33] = 0;
    v2[34] = 0;
    v2[35] = 0;
    v2[32] = 0;
    v2[36] = 0;
    v2[37] = 0;
    v2[38] = 0;
    v2[40] = 0;
    v2[41] = 0;
    v2[42] = 0;
    v2[43] = 0;
    v2[49] = 0;
    v2[39] = 0;
    v2[30] = -1;
    v2[31] = -1;
    return CRYPTO_new_ex_data(3u, (int)v2, v3) != 0;
  }
}
