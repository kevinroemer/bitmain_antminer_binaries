int __fastcall SSL_CTX_SRP_CTX_free(int result)
{
  _DWORD *v1; // r4

  if ( result )
  {
    v1 = (_DWORD *)result;
    CRYPTO_free(*(_DWORD *)(result + 464), "ssl/tls_srp.c", 26);
    CRYPTO_free(v1[125], "ssl/tls_srp.c", 27);
    BN_free(v1[117]);
    BN_free(v1[118]);
    BN_free(v1[119]);
    BN_free(v1[120]);
    BN_free(v1[121]);
    BN_free(v1[122]);
    BN_free(v1[123]);
    BN_free(v1[124]);
    memset(v1 + 112, 0, 64u);
    v1[126] = 1024;
    return 1;
  }

  return result;
}
