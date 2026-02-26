int __fastcall close_console(int a1)
{
  if ( tty_in != _TMC_END__ )
  {
    fclose((FILE *)tty_in);
  }

  if ( tty_out != stderr )
  {
    fclose((FILE *)tty_out);
  }

  CRYPTO_THREAD_unlock(*(pthread_rwlock_t **)(a1 + 20));
  return 1;
}
