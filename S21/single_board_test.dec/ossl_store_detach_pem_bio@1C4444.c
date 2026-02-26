int __fastcall ossl_store_detach_pem_bio(void ***a1)
{
  int v2; // r5

  v2 = ossl_store_file_detach_pem_bio_int(a1[1]);
  CRYPTO_free(a1);
  return v2;
}
