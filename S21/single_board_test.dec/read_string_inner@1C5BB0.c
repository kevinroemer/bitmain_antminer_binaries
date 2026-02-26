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
  v7 = (const struct sigaction *)&unk_A2834C;
  v8 = (struct sigaction *)&unk_A2834C;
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
    unk_A29444 = unk_A29480;
    unk_A29448 = unk_A29484;
    dword_A2944C = unk_A29488 & 0xFFFFFFF7;
    unk_A29450 = unk_A2948C;
    unk_A29454 = unk_A29490;
    unk_A29458 = unk_A29494;
    unk_A2945C = unk_A29498;
    unk_A29460 = unk_A2949C;
    unk_A29464 = unk_A294A0;
    unk_A29468 = unk_A294A4;
    unk_A2946C = unk_A294A8;
    unk_A29470 = unk_A294AC;
    unk_A29474 = unk_A294B0;
    unk_A29478 = unk_A294B4;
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

LABEL_xD0A:
        fputc(10, (FILE *)tty_out);
        v16 = ps_21040;
        if ( ps_21040 > 1 )
        {
          tty_new = tty_orig;
          unk_A29444 = unk_A29480;
          unk_A29448 = unk_A29484;
          dword_A2944C = unk_A29488;
          unk_A29450 = unk_A2948C;
          unk_A29454 = unk_A29490;
          unk_A29458 = unk_A29494;
          unk_A2945C = unk_A29498;
          unk_A29460 = unk_A2949C;
          unk_A29464 = unk_A294A0;
          unk_A29468 = unk_A294A4;
          unk_A2946C = unk_A294A8;
          unk_A29470 = unk_A294AC;
          unk_A29474 = unk_A294B0;
          unk_A29478 = unk_A294B4;
          if ( is_a_tty )
          {
            v23 = fileno((FILE *)tty_in);
            if ( tcsetattr(v23, 0, (const struct termios *)&tty_new) == -1 )
            {
              v15 = 0;
            }
          }

          goto LABEL_xCA8;
        }

LABEL_xD9A:
        if ( v16 <= 0 )
        {
          goto LABEL_xCCC;
        }

        goto LABEL_xCA8;
      }
    }
  }

  LOBYTE(s[0].sa_handler) = 0;
  ps_21040 = 2;
  if ( !fgets((char *)s, 8191, v13) )
  {
    goto LABEL_xC8A;
  }

  v14 = (FILE *)tty_in;
  if ( feof((FILE *)tty_in) || ferror(v14) )
  {
    goto LABEL_xC8A;
  }

  v24 = strchr((const char *)s, 10);
  if ( !v24 )
  {
    while ( fgets(v26, 4, v14) )
    {
      if ( strchr(v26, 10) )
      {
        goto LABEL_xD86;
      }
    }

LABEL_xC8A:
    v15 = 0;
    goto LABEL_xC8E;
  }

  if ( a4 )
  {
    *v24 = 0;
  }

LABEL_xD86:
  v15 = UI_set_result(a1, a2, (char *)s) >= 0;

LABEL_xC8E:
  if ( intr_signal == 2 )
  {
    v15 = -1;
  }

  if ( !a3 )
  {
    goto LABEL_xD0A;
  }

  v16 = ps_21040;
  if ( ps_21040 <= 1 )
  {
    goto LABEL_xD9A;
  }

LABEL_xCA8:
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

LABEL_xCCC:
  OPENSSL_cleanse(s, 8192u);
  return v15;
}
