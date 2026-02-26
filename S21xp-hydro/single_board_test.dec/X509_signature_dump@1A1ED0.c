bool __fastcall X509_signature_dump(_DWORD *a1, int *a2, int a3)
{
  int v4; // r9
  int v6; // r7
  int v7; // r4
  int v8; // lr

  v4 = *a2;
  v6 = a2[2];
  if ( *a2 > 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      if ( v7 == 18 * (v7 / 18) && (BIO_write((int)a1, (int)"\n", 1) <= 0 || BIO_indent(a1, a3, a3) <= 0) )
      {
        return 0;
      }

      v8 = *(unsigned __int8 *)(v6 + v7++);
      if ( v7 == v4 )
      {
        break;
      }

      if ( BIO_printf((int)a1, "%02x%s", v8, (const char *)&word_2205A8) <= 0 )
      {
        return 0;
      }
    }

    if ( BIO_printf((int)a1, "%02x%s", v8, &value) <= 0 )
    {
      return 0;
    }
  }

  return BIO_write((int)a1, (int)"\n", 1) == 1;
}
