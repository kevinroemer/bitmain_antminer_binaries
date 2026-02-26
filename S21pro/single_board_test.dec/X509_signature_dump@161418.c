bool __fastcall X509_signature_dump(int a1, int *a2, int a3)
{
  int v4; // r8
  int v6; // r5
  int v7; // r4
  int v8; // lr
  int v9; // t1
  int v10; // r2
  bool v11; // zf

  v4 = *a2;
  if ( *a2 > 0 )
  {
    v6 = a2[2] - 1;
    v7 = 0;
    while ( 1 )
    {
      v11 = v7 == 18 * (v7 / 18);
      ++v7;
      if ( v11 && (BIO_write(a1, (int)&word_1F9390, 1) <= 0 || BIO_indent(a1, a3, a3) <= 0) )
      {
        return 0;
      }

      v9 = *(unsigned __int8 *)++v6;
      v8 = v9;
      v10 = v9;
      if ( v4 == v7 )
      {
        break;
      }

      if ( BIO_printf(a1, "%02x%s", v10, (const char *)&word_20994C) <= 0 )
      {
        return 0;
      }
    }

    if ( BIO_printf(a1, "%02x%s", v8, &value) <= 0 )
    {
      return 0;
    }
  }

  return BIO_write(a1, (int)&word_1F9390, 1) == 1;
}
