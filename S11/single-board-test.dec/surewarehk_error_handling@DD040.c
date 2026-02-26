void __fastcall surewarehk_error_handling(const char *a1, __int16 a2, int a3)
{
  size_t v4; // r0

  switch ( a3 )
  {
    case -5:
      ERR_put_error(38, a2, 106, (int)"e_sureware.c", 635);
      goto LABEL_x70;

    case -4:
      ERR_put_error(38, a2, 103, (int)"e_sureware.c", 632);
      goto LABEL_x70;

    case -3:
      ERR_put_error(38, a2, 104, (int)"e_sureware.c", 626);
      goto LABEL_x70;

    case -2:
      ERR_put_error(38, a2, 102, (int)"e_sureware.c", 629);
      goto LABEL_x70;

    case 1:
      *a1 = 0;
      return;

    default:
      ERR_put_error(38, a2, 101, (int)"e_sureware.c", 638);

LABEL_x70:
      if ( *a1 )
      {
        ERR_add_error_data(1, a1);
        if ( logstream_0 )
        {
          CRYPTO_lock(9, 21, (int)"e_sureware.c", 646);
          v4 = strlen(a1);
          BIO_write(logstream_0, (int)a1, v4);
          CRYPTO_lock(10, 21, (int)"e_sureware.c", 648);
        }
      }

      return;
  }
}
