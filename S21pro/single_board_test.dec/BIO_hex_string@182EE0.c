int __fastcall BIO_hex_string(int a1, int a2, int a3, int a4, int a5)
{
  int v8; // r6
  int v9; // r4
  int v10; // r5
  int v11; // r9
  int v12; // t1

  if ( a5 > 0 )
  {
    if ( a5 != 1 )
    {
      v8 = a4 - 1;
      v9 = 0;
      v10 = 0;
      v11 = a5 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v12 = *(unsigned __int8 *)++v8;
          ++v10;
          BIO_printf(a1, "%02X:", v12);
          v9 = (v9 + 1) % a3;
          if ( !v9 )
          {
            break;
          }

          if ( v11 == v10 )
          {
            goto LABEL_xF34;
          }
        }

        BIO_printf(a1, (unsigned __int8 *)&word_1F9390);
        if ( v11 == v10 )
        {
          break;
        }

        BIO_printf(a1, (unsigned __int8 *)"%*s", a2, &value);
      }

      BIO_printf(a1, (unsigned __int8 *)"%*s", a2, &value);
    }

LABEL_xF34:
    BIO_printf(a1, (unsigned __int8 *)"%02X", *(unsigned __int8 *)(a4 + a5 - 1));
  }

  return 1;
}
