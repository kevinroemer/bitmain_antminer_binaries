__pid_t CRYPTO_thread_id()
{
  if ( id_callback )
  {
    return id_callback();
  }
  else
  {
    return sub_4B528();
  }
}
