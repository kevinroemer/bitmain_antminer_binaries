int open_console()
{
  int v0; // r0
  int v2; // r3

  CRYPTO_lock(9, 31, (int)"ui_openssl.c", 478);
  is_a_tty = 1;
  tty_in = (int)fopen("/dev/tty", "r");
  if ( !tty_in )
  {
    tty_in = _TMC_END__;
  }

  tty_out = (int)fopen("/dev/tty", "w");
  if ( !tty_out )
  {
    tty_out = stderr;
  }

  v0 = fileno((FILE *)tty_in);
  if ( tcgetattr(v0, (struct termios *)&tty_orig) != -1 )
  {
    return 1;
  }

  v2 = *_errno_location();
  if ( v2 != 25 && v2 != 22 )
  {
    return 0;
  }

  is_a_tty = 0;
  return 1;
}
