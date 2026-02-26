int __fastcall read_string_inner(int a1, unsigned int *a2, int a3, int a4)
{
  const struct sigaction *v7; // r4
  struct sigaction *v8; // r7
  unsigned int v9; // r6
  struct sigaction *v10; // r2
  bool v11; // cc
  int v12; // r0
  FILE *v13; // r6
  FILE *v14; // r6
  int v15; // r9
  int v16; // r3
  int i; // r6
  const struct sigaction *v18; // r1
  bool v19; // zf
  int v20; // r0
  int v22; // r0
  int v23; // r0
  char *v24; // r0
  char v26[8]; // [sp+8h] [bp-200Ch] BYREF
  struct sigaction s[58]; // [sp+10h] [bp-2004h] BYREF

  intr_signal = 0;
  ps_21040 = 0;
  v7 = (const struct sigaction *)&unk_B259C4;
  v8 = (struct sigaction *)&unk_B259C4;
  memset(s, 0, 140u);
  v9 = 1;
  s[0].sa_handler = (__sighandler_t)recsig;
  do
  {
    v10 = v8;
    v11 = v9 > 12;
    if ( v9 != 12 )
    {
      v11 = v9 - 9 > 1;
    }

    v12 = v9;
    ++v8;
    ++v9;
    if ( v11 )
    {
      sigaction_0(v12, s, v10);
    }
  }
  while ( v9 != 32 );

  signal(28, nullptr);
  ps_21040 = 1;
  if ( a3 )
  {
    v13 = (FILE *)tty_in;
  }
  else
  {
    tty_new = tty_orig;
    unk_B26ABC = unk_B26AF8;
    unk_B26AC0 = unk_B26AFC;
    dword_B26AC4 = unk_B26B00 & 0xFFFFFFF7;
    unk_B26AC8 = unk_B26B04;
    unk_B26ACC = unk_B26B08;
    unk_B26AD0 = unk_B26B0C;
    unk_B26AD4 = unk_B26B10;
    unk_B26AD8 = unk_B26B14;
    unk_B26ADC = unk_B26B18;
    unk_B26AE0 = unk_B26B1C;
    unk_B26AE4 = unk_B26B20;
    unk_B26AE8 = unk_B26B24;
    unk_B26AEC = unk_B26B28;
    unk_B26AF0 = unk_B26B2C;
    v13 = (FILE *)tty_in;
    if ( is_a_tty )
    {
      v22 = fileno((FILE *)tty_in);
      if ( tcsetattr(v22, 0, (const struct termios *)&tty_new) == -1 )
      {
        v15 = -1;
        if ( intr_signal != 2 )
        {
          v15 = 0;
        }

LABEL_xABA:
        fputc(10, (FILE *)tty_out);
        v16 = ps_21040;
        if ( ps_21040 > 1 )
        {
          tty_new = tty_orig;
          unk_B26ABC = unk_B26AF8;
          unk_B26AC0 = unk_B26AFC;
          dword_B26AC4 = unk_B26B00;
          unk_B26AC8 = unk_B26B04;
          unk_B26ACC = unk_B26B08;
          unk_B26AD0 = unk_B26B0C;
          unk_B26AD4 = unk_B26B10;
          unk_B26AD8 = unk_B26B14;
          unk_B26ADC = unk_B26B18;
          unk_B26AE0 = unk_B26B1C;
          unk_B26AE4 = unk_B26B20;
          unk_B26AE8 = unk_B26B24;
          unk_B26AEC = unk_B26B28;
          unk_B26AF0 = unk_B26B2C;
          if ( is_a_tty )
          {
            v23 = fileno((FILE *)tty_in);
            if ( tcsetattr(v23, 0, (const struct termios *)&tty_new) == -1 )
            {
              v15 = 0;
            }
          }

          goto LABEL_xA58;
        }

LABEL_xB4A:
        if ( v16 <= 0 )
        {
          goto LABEL_xA7C;
        }

        goto LABEL_xA58;
      }
    }
  }

  LOBYTE(s[0].sa_handler) = 0;
  ps_21040 = 2;
  if ( !fgets((char *)s, 8191, v13) )
  {
    goto LABEL_xA3A;
  }

  v14 = (FILE *)tty_in;
  if ( feof((FILE *)tty_in) || ferror(v14) )
  {
    goto LABEL_xA3A;
  }

  v24 = strchr((const char *)s, 10);
  if ( !v24 )
  {
    while ( fgets(v26, 4, v14) )
    {
      if ( strchr(v26, 10) )
      {
        goto LABEL_xB36;
      }
    }

LABEL_xA3A:
    v15 = 0;
    goto LABEL_xA3E;
  }

  if ( a4 )
  {
    *v24 = 0;
  }

LABEL_xB36:
  v15 = UI_set_result(a1, a2, (char *)s) >= 0;

LABEL_xA3E:
  if ( intr_signal == 2 )
  {
    v15 = -1;
  }

  if ( !a3 )
  {
    goto LABEL_xABA;
  }

  v16 = ps_21040;
  if ( ps_21040 <= 1 )
  {
    goto LABEL_xB4A;
  }

LABEL_xA58:
  for ( i = 1; i != 32; ++i )
  {
    v18 = v7;
    v19 = ((i - 10) & 0xFFFFFFFD) == 0;
    v20 = i;
    ++v7;
    if ( !v19 )
    {
      sigaction_0(v20, v18, nullptr);
    }
  }

LABEL_xA7C:
  OPENSSL_cleanse(s, 8192u);
  return v15;
}
