void **__fastcall CONF_new_section(int a1, const char *a2)
{
  void **v4; // r5
  void **v5; // r4
  void *v6; // r8
  void *v7; // r0

  v4 = OPENSSL_sk_new_null();
  if ( !v4 || (v5 = (void **)CRYPTO_malloc((void *)12)) == nullptr )
  {
    v5 = nullptr;
    OPENSSL_sk_free(v4);
    goto LABEL_x71C;
  }

  v6 = (void *)(strlen(a2) + 1);
  v7 = CRYPTO_malloc(v6);
  *v5 = v7;
  if ( !v7
    || (memcpy(v7, a2, (size_t)v6), v5[2] = v4, v5[1] = nullptr, OPENSSL_LH_insert(*(int **)(a1 + 8), v5))
    || OPENSSL_LH_error(*(_DWORD *)(a1 + 8)) > 0 )
  {
    OPENSSL_sk_free(v4);
    CRYPTO_free(*v5);

LABEL_x71C:
    CRYPTO_free(v5);
    return nullptr;
  }

  return v5;
}
