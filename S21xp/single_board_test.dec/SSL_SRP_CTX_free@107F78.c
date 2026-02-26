int __fastcall SSL_SRP_CTX_free(int result)
{
  _DWORD *v1; // r4

  if ( result )
  {
    v1 = (_DWORD *)result;
    CRYPTO_free(*(_DWORD *)(result + 1564), "ssl/tls_srp.c", 45);
    CRYPTO_free(v1[400], "ssl/tls_srp.c", 46);
    BN_free(v1[392]);
    BN_free(v1[393]);
    BN_free(v1[394]);
    BN_free(v1[395]);
    BN_free(v1[396]);
    BN_free(v1[397]);
    BN_free(v1[398]);
    BN_free(v1[399]);
    memset(v1 + 387, 0, 64u);
    v1[401] = 1024;
    return 1;
  }

  return result;
}
