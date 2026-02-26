void *__fastcall CRYPTO_set_dynlock_create_callback(void *result)
{
  dynlock_create_callback = result;
  return result;
}
