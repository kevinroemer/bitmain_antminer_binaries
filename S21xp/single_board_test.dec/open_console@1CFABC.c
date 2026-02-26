int __fastcall open_console(int a1)
{
  int v1; // r0
  int v3; // r3
  _BYTE v4[12]; // [sp+Ch] [bp-Ch] BYREF

  CRYPTO_THREAD_write_lock(*(pthread_rwlock_t **)(a1 + 20));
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

  v1 = fileno((FILE *)tty_in);
  if ( tcgetattr(v1, (struct termios *)&tty_orig) != -1 )
  {
    return 1;
  }

  v3 = *_errno_location();
  if ( v3 == 25 || v3 == 22 || (unsigned int)(v3 - 5) <= 1 || v3 == 1 || v3 == 19 )
  {
    is_a_tty = 0;
    return 1;
  }
  else
  {
    BIO_snprintf(v4, 9u, "%d", v3);
    ERR_put_error(40, 114, 108, (int)"crypto/ui/ui_openssl.c", 464);
    ERR_add_error_data(2, "errno=", v4);
    return 0;
  }
}
