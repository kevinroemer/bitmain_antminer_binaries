ssize_t __fastcall sock_puts(int a1, char *s)
{
  size_t v4; // r7
  int *v5; // r0
  int *v6; // r6
  ssize_t v7; // r4
  int v9; // r3

  v4 = strlen(s);
  v5 = _errno_location();
  *v5 = 0;
  v6 = v5;
  v7 = write(*(_DWORD *)(a1 + 28), s, v4);
  BIO_clear_flags(a1, 15);
  if ( v7 > 0 || (unsigned int)(v7 + 1) > 1 )
  {
    return v7;
  }

  v9 = *v6;
  if ( *v6 != 71 )
  {
    if ( *v6 <= 71 )
    {
      if ( v9 == 4 || v9 == 11 )
      {
        goto LABEL_xBBE;
      }
    }

    else if ( v9 == 107 || v9 >= 107 && (unsigned int)(v9 - 114) <= 1 )
    {
      goto LABEL_xBBE;
    }

    return v7;
  }

LABEL_xBBE:
  BIO_set_flags(a1, 10);
  return v7;
}
