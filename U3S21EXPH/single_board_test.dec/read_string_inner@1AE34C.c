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
      sub_4B474(v7, &s, (struct sigaction *)&savsig + v7);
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
    unk_F19558 = unk_F19594;
    unk_F1955C = unk_F19598;
    dword_F19560 = unk_F1959C & 0xFFFFFFF7;
    unk_F19564 = unk_F195A0;
    unk_F19568 = unk_F195A4;
    unk_F1956C = unk_F195A8;
    unk_F19570 = unk_F195AC;
    unk_F19574 = unk_F195B0;
    unk_F19578 = unk_F195B4;
    unk_F1957C = unk_F195B8;
    unk_F19580 = unk_F195BC;
    unk_F19584 = unk_F195C0;
    unk_F19588 = unk_F195C4;
    unk_F1958C = unk_F195C8;
    if ( is_a_tty )
    {
      v15 = fileno((FILE *)tty_in);
      if ( sub_4B51C(v15, 0, (const struct termios *)&tty_new) == -1 )
      {
        goto LABEL_x424;
      }
    }
  }

  v21[0] = 0;
  ps_8091 = 2;
  if ( !fgets(v21, 8191, (FILE *)tty_in) || (v8 = (FILE *)tty_in, sub_4B32C((FILE *)tty_in)) || sub_4B5B0(v8) )
  {
LABEL_x424:
    v9 = 0;
    goto LABEL_x428;
  }

  v16 = strchr(v21, 10);
  if ( !v16 )
  {
    while ( fgets(v19, 4, v8) )
    {
      if ( strchr(v19, 10) )
      {
        goto LABEL_x528;
      }
    }

    goto LABEL_x424;
  }

  if ( a4 )
  {
    *v16 = 0;
  }

LABEL_x528:
  v9 = UI_set_result(a1, a2, v21) >= 0;

LABEL_x428:
  if ( intr_signal == 2 )
  {
    v9 = -1;
  }

  if ( !a3 )
  {
    sub_4B4B0(10, (FILE *)tty_out);
    v10 = ps_8091;
    if ( ps_8091 > 1 )
    {
      tty_new = tty_orig;
      unk_F19558 = unk_F19594;
      unk_F1955C = unk_F19598;
      dword_F19560 = unk_F1959C | 8;
      unk_F19564 = unk_F195A0;
      unk_F19568 = unk_F195A4;
      unk_F1956C = unk_F195A8;
      unk_F19570 = unk_F195AC;
      unk_F19574 = unk_F195B0;
      unk_F19578 = unk_F195B4;
      unk_F1957C = unk_F195B8;
      unk_F19580 = unk_F195BC;
      unk_F19584 = unk_F195C0;
      unk_F19588 = unk_F195C4;
      unk_F1958C = unk_F195C8;
      if ( is_a_tty )
      {
        v14 = fileno((FILE *)tty_in);
        if ( sub_4B51C(v14, 0, (const struct termios *)&tty_new) == -1 )
        {
          v9 = 0;
        }
      }

      goto LABEL_x442;
    }

LABEL_x53C:
    if ( v10 != 1 )
    {
      goto LABEL_x46A;
    }

    goto LABEL_x442;
  }

  v10 = ps_8091;
  if ( ps_8091 <= 1 )
  {
    goto LABEL_x53C;
  }

LABEL_x442:
  v11 = 2;
  for ( i = 1; ; ++i )
  {
    if ( i != 10 && i != 12 )
    {
      sub_4B474(i, (const struct sigaction *)&savsig + i, nullptr);
      if ( v11 == 32 )
      {
        break;
      }
    }

    ++v11;
  }

LABEL_x46A:
  OPENSSL_cleanse((unsigned __int8 *)v21, 8192u);
  return v9;
}
