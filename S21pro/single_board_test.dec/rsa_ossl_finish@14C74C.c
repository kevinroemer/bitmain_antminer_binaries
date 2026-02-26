int __fastcall rsa_ossl_finish(int a1)
{
  int v2; // r4
  int v3; // r1
  int v4; // r2
  int v5; // r0
  bool v6; // cc
  int v7; // r1

  v2 = 0;
  BN_MONT_CTX_free(*(int **)(a1 + 68));
  BN_MONT_CTX_free(*(int **)(a1 + 72));
  BN_MONT_CTX_free(*(int **)(a1 + 76));
  while ( 1 )
  {
    v6 = v2 < OPENSSL_sk_num(*(_DWORD *)(a1 + 48), v3, v4);
    v7 = v2++;
    if ( !v6 )
    {
      break;
    }

    v5 = OPENSSL_sk_value(*(_DWORD *)(a1 + 48), v7);
    BN_MONT_CTX_free(*(int **)(v5 + 16));
  }

  return 1;
}
