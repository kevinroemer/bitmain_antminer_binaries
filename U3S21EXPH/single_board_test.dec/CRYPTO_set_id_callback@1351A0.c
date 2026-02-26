void *__fastcall CRYPTO_set_id_callback(void *result)
{
  id_callback = result;
  return result;
}
