int __fastcall surewarehk_ctrl(int a1, int a2, int a3, int a4)
{
  int v5; // r0
  int next_error_library; // r0

  if ( a2 == 1 )
  {
    CRYPTO_lock(9, 30, (int)"e_sureware.c", 410);
    if ( logstream_0 )
    {
      BIO_free(logstream_0);
      logstream_0 = 0;
    }

    if ( CRYPTO_add_lock((_DWORD *)(a4 + 44), 1, 21, (int)"e_sureware.c", 415) <= 1 )
    {
      next_error_library = SUREWARE_lib_error_code;
      if ( !SUREWARE_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        SUREWARE_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 100, 100, (int)"e_sureware.c", 419);
    }
    else
    {
      logstream_0 = a4;
    }

    CRYPTO_lock(10, 30, (int)"e_sureware.c", 421);
    return 1;
  }

  else if ( a2 == 101 )
  {
    CRYPTO_lock(9, 30, (int)"e_sureware.c", 431);
    threadsafe = 0;
    CRYPTO_lock(10, 30, (int)"e_sureware.c", 433);
    return 1;
  }
  else
  {
    v5 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v5 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v5;
    }

    ERR_put_error(v5, 100, 119, (int)"e_sureware.c", 439);
    return 0;
  }
}
