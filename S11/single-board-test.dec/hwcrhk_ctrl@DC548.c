bool __fastcall hwcrhk_ctrl(int a1, int a2, int a3, int a4, int a5)
{
  int v7; // r0
  int v9; // r5
  int v10; // r0
  int next_error_library; // r0
  int v12; // r0

  if ( a2 == 101 )
  {
    CRYPTO_lock(9, 30, (int)"e_chil.c", 745);
    disable_mutex_callbacks = 1;
    CRYPTO_lock(10, 30, (int)"e_chil.c", 747);
    return 1;
  }

  if ( a2 <= 101 )
  {
    if ( a2 != 4 )
    {
      if ( a2 <= 4 )
      {
        if ( a2 != 1 )
        {
          if ( a2 == 2 )
          {
            CRYPTO_lock(9, 30, (int)"e_chil.c", 708);
            password_context = a5;
            CRYPTO_lock(10, 30, (int)"e_chil.c", 710);
            return 1;
          }

          goto LABEL_x566;
        }

        CRYPTO_lock(9, 30, (int)"e_chil.c", 695);
        if ( logstream )
        {
          BIO_free(logstream);
          logstream = 0;
        }

        if ( CRYPTO_add_lock((_DWORD *)(a4 + 44), 1, 21, (int)"e_chil.c", 700) <= 1 )
        {
          next_error_library = HWCRHK_lib_error_code;
          if ( !HWCRHK_lib_error_code )
          {
            next_error_library = ERR_get_next_error_library();
            HWCRHK_lib_error_code = next_error_library;
          }

          ERR_put_error(next_error_library, 100, 101, (int)"e_chil.c", 703);
        }
        else
        {
          logstream = a4;
        }

        CRYPTO_lock(10, 30, (int)"e_chil.c", 705);
        return 1;
      }

      if ( a2 != 5 )
      {
        if ( a2 != 100 )
        {
          goto LABEL_x566;
        }

LABEL_x596:
        CRYPTO_lock(9, 30, (int)"e_chil.c", 730);
        if ( a3 )
        {
          v9 = hwcrhk_globals | 0x10;
        }
        else
        {
          v9 = hwcrhk_globals & 0xFFFFFFEF;
        }

        hwcrhk_globals = v9;
        CRYPTO_lock(10, 30, (int)"e_chil.c", 735);
        return 1;
      }

LABEL_x5CE:
      CRYPTO_lock(9, 30, (int)"e_chil.c", 720);
      dword_3B4528 = a4;
      CRYPTO_lock(10, 30, (int)"e_chil.c", 722);
      return 1;
    }

LABEL_x66E:
    CRYPTO_lock(9, 30, (int)"e_chil.c", 714);
    dword_3B4524 = a4;
    CRYPTO_lock(10, 30, (int)"e_chil.c", 716);
    return 1;
  }

  if ( a2 == 202 )
  {
    CRYPTO_lock(9, 30, (int)"e_chil.c", 750);
    disable_mutex_callbacks = a3 != 0;
    CRYPTO_lock(10, 30, (int)"e_chil.c", 752);
    return 1;
  }

  if ( a2 > 202 )
  {
    if ( a2 != 203 )
    {
      if ( a2 != 204 )
      {
        goto LABEL_x566;
      }

      goto LABEL_x5CE;
    }

    goto LABEL_x66E;
  }

  if ( a2 != 200 )
  {
    if ( a2 != 201 )
    {
LABEL_x566:
      v7 = HWCRHK_lib_error_code;
      if ( !HWCRHK_lib_error_code )
      {
        v7 = ERR_get_next_error_library();
        HWCRHK_lib_error_code = v7;
      }

      ERR_put_error(v7, 100, 103, (int)"e_chil.c", 758);
      return 0;
    }

    goto LABEL_x596;
  }

  if ( hwcrhk_dso )
  {
    v10 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v10 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v10;
    }

    ERR_put_error(v10, 100, 100, (int)"e_chil.c", 683);
    return 0;
  }

  else if ( a4 )
  {
    if ( HWCRHK_LIBNAME )
    {
      CRYPTO_free((void *)HWCRHK_LIBNAME);
    }

    HWCRHK_LIBNAME = 0;
    HWCRHK_LIBNAME = (int)BUF_strdup((const char *)a4);
    return HWCRHK_LIBNAME != 0;
  }
  else
  {
    v12 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v12 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v12;
    }

    ERR_put_error(v12, 100, 67, (int)"e_chil.c", 687);
    return 0;
  }
}
