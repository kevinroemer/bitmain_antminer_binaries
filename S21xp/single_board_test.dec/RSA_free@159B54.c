void __fastcall RSA_free(int a1)
{
  unsigned int *v1; // r2
  unsigned int v2; // r3
  int v3; // r3
  int v4; // r3
  void (*v6)(void); // r3

  if ( a1 )
  {
    v1 = (unsigned int *)(a1 + 60);
    do
    {
      v2 = __ldrex(v1);
    }
    while ( __strex(v2 - 1, v1) );

    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 > 0 )
      {
        return;
      }
    }
    else
    {
      __dmb(11u);
    }

    v4 = *(_DWORD *)(a1 + 8);
    if ( v4 )
    {
      v6 = *(void (**)(void))(v4 + 32);
      if ( v6 )
      {
        v6();
      }
    }

    ENGINE_finish(*(_DWORD *)(a1 + 12));
    CRYPTO_free_ex_data(9u, a1, (_DWORD *)(a1 + 56));
    CRYPTO_THREAD_lock_free(*(_DWORD *)(a1 + 92));
    BN_free(*(_DWORD *)(a1 + 16));
    BN_free(*(_DWORD *)(a1 + 20));
    BN_clear_free(*(int **)(a1 + 24));
    BN_clear_free(*(int **)(a1 + 28));
    BN_clear_free(*(int **)(a1 + 32));
    BN_clear_free(*(int **)(a1 + 36));
    BN_clear_free(*(int **)(a1 + 40));
    BN_clear_free(*(int **)(a1 + 44));
    RSA_PSS_PARAMS_free(*(_DWORD *)(a1 + 52));
    OPENSSL_sk_pop_free(*(_DWORD *)(a1 + 48), rsa_multip_info_free);
    BN_BLINDING_free(*(_DWORD *)(a1 + 84));
    BN_BLINDING_free(*(_DWORD *)(a1 + 88));
    CRYPTO_free(*(void **)(a1 + 80));
    CRYPTO_free((void *)a1);
  }
}
