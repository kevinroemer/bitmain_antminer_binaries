int __fastcall SSL_CTX_SRP_CTX_free(int result)
{
  int v1; // r4

  v1 = result;
  if ( result )
  {
    CRYPTO_free(*(void **)(result + 372));
    BN_free(*(void **)(v1 + 376));
    BN_free(*(void **)(v1 + 380));
    BN_free(*(void **)(v1 + 384));
    BN_free(*(void **)(v1 + 388));
    BN_free(*(void **)(v1 + 392));
    BN_free(*(void **)(v1 + 396));
    BN_free(*(void **)(v1 + 400));
    BN_free(*(void **)(v1 + 404));
    *(_DWORD *)(v1 + 360) = 0;
    *(_DWORD *)(v1 + 356) = 0;
    *(_DWORD *)(v1 + 364) = 0;
    *(_DWORD *)(v1 + 368) = 0;
    *(_DWORD *)(v1 + 376) = 0;
    *(_DWORD *)(v1 + 380) = 0;
    *(_DWORD *)(v1 + 384) = 0;
    *(_DWORD *)(v1 + 388) = 0;
    *(_DWORD *)(v1 + 392) = 0;
    *(_DWORD *)(v1 + 396) = 0;
    *(_DWORD *)(v1 + 400) = 0;
    *(_DWORD *)(v1 + 404) = 0;
    *(_DWORD *)(v1 + 372) = 0;
    *(_DWORD *)(v1 + 408) = 0;
    *(_DWORD *)(v1 + 416) = 0;
    *(_DWORD *)(v1 + 412) = 1024;
    return 1;
  }

  return result;
}
