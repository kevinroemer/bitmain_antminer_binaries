void *__fastcall CRYPTO_set_add_lock_callback(void *result)
{
  add_lock_callback = result;
  return result;
}
