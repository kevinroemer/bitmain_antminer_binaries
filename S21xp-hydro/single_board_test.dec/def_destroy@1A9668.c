int __fastcall def_destroy(int result)
{
  void *v1; // r4

  v1 = (void *)result;
  if ( result )
  {
    CONF_free_data(result);
    CRYPTO_free(v1);
    return 1;
  }

  return result;
}
