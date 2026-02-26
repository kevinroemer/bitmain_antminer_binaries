_DWORD *X509_VERIFY_PARAM_new()
{
  _DWORD *v0; // r4
  int **v1; // r5
  void *v2; // r0
  int *v3; // r0
  int *v4; // r0
  int *v5; // r0
  int *v6; // r0

  v0 = CRYPTO_malloc(36, (int)"x509_vpm.c", 176);
  if ( v0 )
  {
    v1 = (int **)CRYPTO_malloc(28, (int)"x509_vpm.c", 179);
    v2 = v0;
    if ( v1 )
    {
      memset(v0, 0, 36u);
      memset(v1, 0, 28u);
      v3 = (int *)v0[7];
      v0[8] = v1;
      *v0 = 0;
      v0[4] = 0;
      v0[5] = 0;
      v0[2] = 0;
      v0[3] = 0;
      v0[6] = -1;
      if ( v3 )
      {
        sk_pop_free(v3, (void (__fastcall *)(int))ASN1_OBJECT_free);
        v1 = (int **)v0[8];
        v0[7] = 0;
      }

      if ( *v1 )
      {
        sk_pop_free(*v1, (void (__fastcall *)(int))str_free);
        *v1 = nullptr;
      }

      v4 = v1[2];
      if ( v4 )
      {
        CRYPTO_free(v4);
      }

      v5 = v1[3];
      if ( v5 )
      {
        CRYPTO_free(v5);
        v1[3] = nullptr;
        v1[4] = nullptr;
      }

      v6 = v1[5];
      if ( v6 )
      {
        CRYPTO_free(v6);
        v1[5] = nullptr;
        v1[6] = nullptr;
      }
    }
    else
    {
      v0 = nullptr;
      CRYPTO_free(v2);
    }
  }

  return v0;
}
