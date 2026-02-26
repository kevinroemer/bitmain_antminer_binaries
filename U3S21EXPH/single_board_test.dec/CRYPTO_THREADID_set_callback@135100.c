int __fastcall CRYPTO_THREADID_set_callback(void *a1)
{
  if ( threadid_callback )
  {
    return 0;
  }

  threadid_callback = a1;
  return 1;
}
