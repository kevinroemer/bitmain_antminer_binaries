bool __fastcall ASN1_buf_print(int a1, int a2, int a3, int a4)
{
  int v7; // r6
  unsigned int v8; // r4
  int v9; // r2
  int v10; // t1
  const char *v11; // r3

  if ( !a3 )
  {
    return BIO_write(a1, (int)&word_20A5B0, 1) > 0;
  }

  v7 = a2 - 1;
  v8 = 0;
  while ( v8 != 15 * (v8 / 15) || (!v8 || BIO_puts(a1, (int)&word_20A5B0) > 0) && BIO_indent(a1, a4, 128) )
  {
    v10 = *(unsigned __int8 *)++v7;
    v9 = v10;
    v11 = (const char *)&word_21AB58;
    if ( a3 - 1 == v8 )
    {
      v11 = &value;
    }

    ++v8;
    if ( BIO_printf(a1, "%02x%s", v9, v11) <= 0 )
    {
      break;
    }

    if ( a3 == v8 )
    {
      return BIO_write(a1, (int)&word_20A5B0, 1) > 0;
    }
  }

  return 0;
}
