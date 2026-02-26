int __fastcall err_unshelve_state(int result)
{
  if ( result != -1 )
  {
    return CRYPTO_THREAD_set_local(&err_thread_local, result);
  }

  return result;
}
