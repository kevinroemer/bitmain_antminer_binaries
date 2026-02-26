bool __fastcall asn1_print_fsname(_DWORD *a1, int a2, __int64 a3, int *a4)
{
  int v8; // r3

  while ( a2 > 20 )
  {
    a2 -= 20;
    if ( BIO_write((int)a1, (int)spaces_16322, 20) != 20 )
    {
      return 0;
    }
  }

  if ( BIO_write((int)a1, (int)spaces_16322, a2) != a2 )
  {
    return 0;
  }

  v8 = *a4;
  if ( (*a4 & 0x100) != 0 )
  {
    if ( (v8 & 0x40) != 0 )
    {
      return 1;
    }

    HIDWORD(a3) = 0;
  }

  else if ( (v8 & 0x40) != 0 )
  {
    if ( HIDWORD(a3) )
    {
      goto LABEL_x5856;
    }

    return 1;
  }

  if ( a3 )
  {
    if ( (_DWORD)a3 )
    {
      if ( BIO_puts(a1, a3) <= 0 || HIDWORD(a3) && BIO_printf((int)a1, " (%s)", (const char *)HIDWORD(a3)) <= 0 )
      {
        return 0;
      }

      return BIO_write((int)a1, (int)": ", 2) == 2;
    }

    if ( !HIDWORD(a3) )
    {
      return BIO_write((int)a1, (int)": ", 2) == 2;
    }

LABEL_x5856:
    if ( BIO_puts(a1, SHIDWORD(a3)) <= 0 )
    {
      return 0;
    }

    return BIO_write((int)a1, (int)": ", 2) == 2;
  }

  return 1;
}
