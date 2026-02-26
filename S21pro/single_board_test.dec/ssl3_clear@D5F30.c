int __fastcall ssl3_clear(int a1)
{
  int result; // r0
  int v3; // r0

  ssl3_cleanup_key_block();
  CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 540), "ssl/s3_lib.c", 3347);
  OPENSSL_sk_pop_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 548), X509_NAME_free);
  CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 584), "ssl/s3_lib.c", 3349);
  CRYPTO_clear_free(
    *(_DWORD *)(*(_DWORD *)(a1 + 124) + 592),
    *(_DWORD *)(*(_DWORD *)(a1 + 124) + 596),
    (size_t)"ssl/s3_lib.c");
  CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 616), "ssl/s3_lib.c", 3351);
  CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 620), "ssl/s3_lib.c", 3352);
  EVP_PKEY_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 532));
  EVP_PKEY_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 856));
  ssl3_free_digest_list(a1);
  CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 832), "ssl/s3_lib.c", 3361);
  CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 840), "ssl/s3_lib.c", 3362);
  memset(*(void **)(a1 + 124), 0, 860u);
  result = ssl_free_wbio_buffer(a1);
  if ( result )
  {
    v3 = *(_DWORD *)(a1 + 1436);
    *(_DWORD *)a1 = 768;
    CRYPTO_free(v3, "ssl/s3_lib.c", 3373);
    *(_DWORD *)(a1 + 1436) = 0;
    *(_DWORD *)(a1 + 1440) = 0;
    return 1;
  }

  return result;
}
