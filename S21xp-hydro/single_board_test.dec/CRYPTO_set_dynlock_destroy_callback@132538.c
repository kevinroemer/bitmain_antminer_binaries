void *__fastcall CRYPTO_set_dynlock_destroy_callback(void *result)
{
  dynlock_destroy_callback = result;
  return result;
}
