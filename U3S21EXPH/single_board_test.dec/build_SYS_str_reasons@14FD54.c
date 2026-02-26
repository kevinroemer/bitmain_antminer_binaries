int build_SYS_str_reasons()
{
  int v0; // r0
  int v1; // r4
  int *v2; // r5
  char *v3; // r11
  char *v4; // r3
  int v5; // r3

  CRYPTO_lock(5, 1, (int)"err.c", 583);
  v0 = 6;
  if ( init_7539 )
  {
    CRYPTO_lock(6, 1, (int)"err.c", 589);
    CRYPTO_lock(9, 1, (int)"err.c", 590);
    if ( init_7539 )
    {
      v1 = 1;
      while ( 1 )
      {
        v2 = &SYS_str_reasons[2 * v1 - 2];
        *v2 = v1;
        if ( v2[1] )
        {
LABEL_xDA6:
          if ( ++v1 == 128 )
          {
            goto LABEL_xDE2;
          }
        }
        else
        {
          v3 = (char *)&strerror_tab_7537 + 32 * v1 - 32;
          v4 = strerror(v1);
          if ( !v4 )
          {
            if ( !v2[1] )
            {
              v2[1] = (int)"unknown";
            }

            goto LABEL_xDA6;
          }

          ++v1;
          strncpy(v3, v4, 32u);
          v3[31] = 0;
          v2[1] = (int)v3;
          if ( v1 == 128 )
          {
LABEL_xDE2:
            v0 = 10;
            v5 = 620;
            init_7539 = 0;
            return CRYPTO_lock(v0, 1, (int)"err.c", v5);
          }
        }
      }
    }

    return CRYPTO_lock(10, 1, (int)"err.c", 592);
  }
  else
  {
    v5 = 585;
    return CRYPTO_lock(v0, 1, (int)"err.c", v5);
  }
}
