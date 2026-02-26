int __fastcall read_string_inner(int a1, unsigned int *a2, int a3, int a4)
{
  int v6; // r7
  int v7; // r6
  FILE *v8; // r5
  int v9; // r10
  int v10; // r3
  int v11; // r6
  int i; // r5
  int v14; // r0
  int v15; // r0
  char *v16; // r0
  char v19[8]; // [sp+Ch] [bp-2098h] BYREF
  struct sigaction s; // [sp+14h] [bp-2090h] BYREF
  char v21[8196]; // [sp+A0h] [bp-2004h] BYREF

  intr_signal = 0;
  v6 = 2;
  ps_8091 = 0;
  v7 = 1;
  memset(&s, 0, sizeof(s));
  s.sa_handler = (__sighandler_t)recsig;
  while ( 1 )
  {
    if ( v7 != 10 && v7 != 12 && v7 != 9 )
    {
      sigaction(v7, &s, (struct sigaction *)&savsig + v7);
      if ( v6 == 32 )
      {
        break;
      }
    }

    ++v7;
    ++v6;
  }

  signal(28, nullptr);
  ps_8091 = 1;
  if ( !a3 )
  {
    tty_new = tty_orig;
    unk_3B3C18 = unk_3B3C54;
    unk_3B3C1C = unk_3B3C58;
    dword_3B3C20 = unk_3B3C5C & 0xFFFFFFF7;
    unk_3B3C24 = unk_3B3C60;
    unk_3B3C28 = unk_3B3C64;
    unk_3B3C2C = unk_3B3C68;
    unk_3B3C30 = unk_3B3C6C;
    unk_3B3C34 = unk_3B3C70;
    unk_3B3C38 = unk_3B3C74;
    unk_3B3C3C = unk_3B3C78;
    unk_3B3C40 = unk_3B3C7C;
    unk_3B3C44 = unk_3B3C80;
    unk_3B3C48 = unk_3B3C84;
    unk_3B3C4C = unk_3B3C88;
    if ( is_a_tty )
    {
      v15 = fileno((FILE *)tty_in);
      if ( tcsetattr(v15, 0, (const struct termios *)&tty_new) == -1 )
      {
        goto LABEL_x5080;
      }
    }
  }

  v21[0] = 0;
  ps_8091 = 2;
  if ( !fgets(v21, 8191, (FILE *)tty_in) || (v8 = (FILE *)tty_in, feof((FILE *)tty_in)) || ferror(v8) )
  {
LABEL_x5080:
    v9 = 0;
    goto LABEL_x5084;
  }

  v16 = strchr(v21, 10);
  if ( !v16 )
  {
    while ( fgets(v19, 4, v8) )
    {
      if ( strchr(v19, 10) )
      {
        goto LABEL_x5184;
      }
    }

    goto LABEL_x5080;
  }

  if ( a4 )
  {
    *v16 = 0;
  }

LABEL_x5184:
  v9 = UI_set_result(a1, a2, v21) >= 0;

LABEL_x5084:
  if ( intr_signal == 2 )
  {
    v9 = -1;
  }

  if ( !a3 )
  {
    fputc(10, (FILE *)tty_out);
    v10 = ps_8091;
    if ( ps_8091 > 1 )
    {
      tty_new = tty_orig;
      unk_3B3C18 = unk_3B3C54;
      unk_3B3C1C = unk_3B3C58;
      dword_3B3C20 = unk_3B3C5C | 8;
      unk_3B3C24 = unk_3B3C60;
      unk_3B3C28 = unk_3B3C64;
      unk_3B3C2C = unk_3B3C68;
      unk_3B3C30 = unk_3B3C6C;
      unk_3B3C34 = unk_3B3C70;
      unk_3B3C38 = unk_3B3C74;
      unk_3B3C3C = unk_3B3C78;
      unk_3B3C40 = unk_3B3C7C;
      unk_3B3C44 = unk_3B3C80;
      unk_3B3C48 = unk_3B3C84;
      unk_3B3C4C = unk_3B3C88;
      if ( is_a_tty )
      {
        v14 = fileno((FILE *)tty_in);
        if ( tcsetattr(v14, 0, (const struct termios *)&tty_new) == -1 )
        {
          v9 = 0;
        }
      }

      goto LABEL_x509E;
    }

LABEL_x5198:
    if ( v10 != 1 )
    {
      goto LABEL_x50C6;
    }

    goto LABEL_x509E;
  }

  v10 = ps_8091;
  if ( ps_8091 <= 1 )
  {
    goto LABEL_x5198;
  }

LABEL_x509E:
  v11 = 2;
  for ( i = 1; ; ++i )
  {
    if ( i != 10 && i != 12 )
    {
      sigaction(i, (const struct sigaction *)&savsig + i, nullptr);
      if ( v11 == 32 )
      {
        break;
      }
    }

    ++v11;
  }

LABEL_x50C6:
  OPENSSL_cleanse((unsigned __int8 *)v21, 8192u);
  return v9;
}
