int __fastcall def_destroy(int result)
{
  void *v1; // r4

  if ( result )
  {
    v1 = (void *)result;
    CONF_free_data((int *)result);
    CRYPTO_free(v1);
    return 1;
  }

  return result;
}
