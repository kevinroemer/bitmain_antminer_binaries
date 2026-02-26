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
      sigaction_0(v7, &s, (struct sigaction *)&savsig + v7);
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
    unk_F14568 = unk_F145A4;
    unk_F1456C = unk_F145A8;
    dword_F14570 = unk_F145AC & 0xFFFFFFF7;
    unk_F14574 = unk_F145B0;
    unk_F14578 = unk_F145B4;
    unk_F1457C = unk_F145B8;
    unk_F14580 = unk_F145BC;
    unk_F14584 = unk_F145C0;
    unk_F14588 = unk_F145C4;
    unk_F1458C = unk_F145C8;
    unk_F14590 = unk_F145CC;
    unk_F14594 = unk_F145D0;
    unk_F14598 = unk_F145D4;
    unk_F1459C = unk_F145D8;
    if ( is_a_tty )
    {
      v15 = fileno((FILE *)tty_in);
      if ( tcsetattr(v15, 0, (const struct termios *)&tty_new) == -1 )
      {
        goto LABEL_x8E4;
      }
    }
  }

  v21[0] = 0;
  ps_8091 = 2;
  if ( !fgets(v21, 8191, (FILE *)tty_in) || (v8 = (FILE *)tty_in, feof((FILE *)tty_in)) || ferror(v8) )
  {
LABEL_x8E4:
    v9 = 0;
    goto LABEL_x8E8;
  }

  v16 = strchr(v21, 10);
  if ( !v16 )
  {
    while ( fgets(v19, 4, v8) )
    {
      if ( strchr(v19, 10) )
      {
        goto LABEL_x9E8;
      }
    }

    goto LABEL_x8E4;
  }

  if ( a4 )
  {
    *v16 = 0;
  }

LABEL_x9E8:
  v9 = UI_set_result(a1, a2, v21) >= 0;

LABEL_x8E8:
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
      unk_F14568 = unk_F145A4;
      unk_F1456C = unk_F145A8;
      dword_F14570 = unk_F145AC | 8;
      unk_F14574 = unk_F145B0;
      unk_F14578 = unk_F145B4;
      unk_F1457C = unk_F145B8;
      unk_F14580 = unk_F145BC;
      unk_F14584 = unk_F145C0;
      unk_F14588 = unk_F145C4;
      unk_F1458C = unk_F145C8;
      unk_F14590 = unk_F145CC;
      unk_F14594 = unk_F145D0;
      unk_F14598 = unk_F145D4;
      unk_F1459C = unk_F145D8;
      if ( is_a_tty )
      {
        v14 = fileno((FILE *)tty_in);
        if ( tcsetattr(v14, 0, (const struct termios *)&tty_new) == -1 )
        {
          v9 = 0;
        }
      }

      goto LABEL_x902;
    }

LABEL_x9FC:
    if ( v10 != 1 )
    {
      goto LABEL_x92A;
    }

    goto LABEL_x902;
  }

  v10 = ps_8091;
  if ( ps_8091 <= 1 )
  {
    goto LABEL_x9FC;
  }

LABEL_x902:
  v11 = 2;
  for ( i = 1; ; ++i )
  {
    if ( i != 10 && i != 12 )
    {
      sigaction_0(i, (const struct sigaction *)&savsig + i, nullptr);
      if ( v11 == 32 )
      {
        break;
      }
    }

    ++v11;
  }

LABEL_x92A:
  OPENSSL_cleanse((unsigned __int8 *)v21, 8192u);
  return v9;
}
