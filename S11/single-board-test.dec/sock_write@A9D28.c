ssize_t __fastcall sock_write(int a1, const void *a2, size_t a3)
{
  int *v6; // r0
  int *v7; // r6
  ssize_t v8; // r4
  int v10; // r3

  v6 = _errno_location();
  *v6 = 0;
  v7 = v6;
  v8 = write(*(_DWORD *)(a1 + 28), a2, a3);
  BIO_clear_flags(a1, 15);
  if ( v8 > 0 || (unsigned int)(v8 + 1) > 1 )
  {
    return v8;
  }

  v10 = *v7;
  if ( *v7 != 71 )
  {
    if ( *v7 <= 71 )
    {
      if ( v10 == 4 || v10 == 11 )
      {
        goto LABEL_xD70;
      }
    }

    else if ( v10 == 107 || v10 >= 107 && (unsigned int)(v10 - 114) <= 1 )
    {
      goto LABEL_xD70;
    }

    return v8;
  }

LABEL_xD70:
  BIO_set_flags(a1, 10);
  return v8;
}
