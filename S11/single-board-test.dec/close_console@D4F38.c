int close_console()
{
  if ( tty_in != _TMC_END__ )
  {
    fclose((FILE *)tty_in);
  }

  if ( tty_out != stderr )
  {
    fclose((FILE *)tty_out);
  }

  CRYPTO_lock(10, 31, (int)"ui_openssl.c", 585);
  return 1;
}
