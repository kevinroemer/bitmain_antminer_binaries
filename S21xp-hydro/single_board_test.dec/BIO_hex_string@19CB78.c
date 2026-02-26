int __fastcall BIO_hex_string(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r9
  int v10; // r5
  int v11; // r4
  int v12; // r2
  int v13; // r3

  if ( a5 <= 0 )
  {
    return 1;
  }

  v9 = a5 - 1;
  if ( a5 == 1 )
  {
    goto LABEL_xBE2;
  }

  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(unsigned __int8 *)(a4 + v11++);
    BIO_printf(a1, "%02X:", v12);
    v10 = (v10 + 1) % a3;
    if ( !v10 )
    {
      break;
    }

    if ( v11 == v9 )
    {
      goto LABEL_xBE0;
    }

LABEL_xBB6:
    v13 = v11;
    if ( v11 )
    {
      v13 = 1;
    }

    if ( v10 )
    {
      v13 = 0;
    }

    if ( v13 )
    {
      BIO_printf(a1, "%*s", a2, &value);
    }
  }

  BIO_printf(a1, "\n");
  if ( v11 != v9 )
  {
    goto LABEL_xBB6;
  }

LABEL_xBE0:
  if ( !v10 )
  {
    BIO_printf(a1, "%*s", a2, &value);
  }

LABEL_xBE2:
  BIO_printf(a1, "%02X", *(unsigned __int8 *)(a4 + a5 - 1));
  return 1;
}
