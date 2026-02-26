int __fastcall SSL_SRP_CTX_free(int result)
{
  int v1; // r4

  v1 = result;
  if ( result )
  {
    CRYPTO_free(*(void **)(result + 420));
    BN_free(*(void **)(v1 + 424));
    BN_free(*(void **)(v1 + 428));
    BN_free(*(void **)(v1 + 432));
    BN_free(*(void **)(v1 + 436));
    BN_free(*(void **)(v1 + 440));
    BN_free(*(void **)(v1 + 444));
    BN_free(*(void **)(v1 + 448));
    BN_free(*(void **)(v1 + 452));
    *(_DWORD *)(v1 + 408) = 0;
    *(_DWORD *)(v1 + 404) = 0;
    *(_DWORD *)(v1 + 412) = 0;
    *(_DWORD *)(v1 + 416) = 0;
    *(_DWORD *)(v1 + 424) = 0;
    *(_DWORD *)(v1 + 428) = 0;
    *(_DWORD *)(v1 + 432) = 0;
    *(_DWORD *)(v1 + 436) = 0;
    *(_DWORD *)(v1 + 440) = 0;
    *(_DWORD *)(v1 + 444) = 0;
    *(_DWORD *)(v1 + 448) = 0;
    *(_DWORD *)(v1 + 452) = 0;
    *(_DWORD *)(v1 + 420) = 0;
    *(_DWORD *)(v1 + 456) = 0;
    *(_DWORD *)(v1 + 464) = 0;
    *(_DWORD *)(v1 + 460) = 1024;
    return 1;
  }

  return result;
}
