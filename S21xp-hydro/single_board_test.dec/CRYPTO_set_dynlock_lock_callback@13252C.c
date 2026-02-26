void *__fastcall CRYPTO_set_dynlock_lock_callback(void *result)
{
  dynlock_lock_callback = result;
  return result;
}
