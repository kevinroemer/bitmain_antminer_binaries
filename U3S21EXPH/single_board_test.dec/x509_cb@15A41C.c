int __fastcall x509_cb(int a1, int *a2)
{
  int v2; // r4
  int v4; // r1
  void *v5; // r0
  void *v6; // r0

  v2 = *a2;
  switch ( a1 )
  {
    case 3:
      CRYPTO_free_ex_data(10, *a2, v2 + 24);
      X509_CERT_AUX_free(*(_DWORD *)(v2 + 100));
      ASN1_OCTET_STRING_free(*(_DWORD *)(v2 + 56));
      AUTHORITY_KEYID_free(*(_DWORD *)(v2 + 60));
      CRL_DIST_POINTS_free(*(_DWORD *)(v2 + 68));
      policy_cache_free(*(void **)(v2 + 64));
      GENERAL_NAMES_free(*(_DWORD *)(v2 + 72));
      NAME_CONSTRAINTS_free(*(_DWORD *)(v2 + 76));
      v6 = *(void **)(v2 + 20);
      if ( !v6 )
      {
        return 1;
      }

      CRYPTO_free(v6);
      return 1;

    case 5:
      v5 = *(void **)(v2 + 20);
      if ( v5 )
      {
        CRYPTO_free(v5);
      }

      *(_DWORD *)(v2 + 20) = X509_NAME_oneline(*(_DWORD *)(*(_DWORD *)v2 + 20), 0, 0);
      return 1;

    case 1:
      v4 = *a2;
      *(_DWORD *)(v2 + 12) = 0;
      *(_DWORD *)(v2 + 20) = 0;
      *(_DWORD *)(v2 + 40) = 0;
      *(_DWORD *)(v2 + 56) = 0;
      *(_DWORD *)(v2 + 60) = 0;
      *(_DWORD *)(v2 + 100) = 0;
      *(_DWORD *)(v2 + 68) = 0;
      *(_DWORD *)(v2 + 32) = -1;
      CRYPTO_new_ex_data(10, v4, v2 + 24);
      return 1;

    default:
      return 1;
  }
}
