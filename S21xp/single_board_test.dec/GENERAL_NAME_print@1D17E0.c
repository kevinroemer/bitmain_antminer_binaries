int __fastcall GENERAL_NAME_print(int a1, int a2)
{
  _DWORD *v4; // r3
  unsigned __int8 *v5; // r6
  unsigned __int8 *v7; // r5
  unsigned __int8 *v8; // r6
  int v9; // r2
  int v10; // r3

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      BIO_printf(a1, "othername:<unsupported>");
      return 1;

    case 1:
      BIO_printf(a1, "email:");
      goto LABEL_x1846;

    case 2:
      BIO_printf(a1, "DNS:");
      goto LABEL_x1846;

    case 3:
      BIO_printf(a1, "X400Name:<unsupported>");
      return 1;

    case 4:
      BIO_printf(a1, "DirName:");
      X509_NAME_print_ex(a1, *(int **)(a2 + 4), 0, (int)&gHistory_Result[11].asic_core_nonce_num[36][1183]);
      return 1;

    case 5:
      BIO_printf(a1, "EdiPartyName:<unsupported>");
      return 1;

    case 6:
      BIO_printf(a1, "URI:");

LABEL_x1846:
      ASN1_STRING_print(a1, *(int **)(a2 + 4));
      return 1;

    case 7:
      v4 = *(_DWORD **)(a2 + 4);
      v5 = (unsigned __int8 *)v4[2];
      if ( *v4 == 4 )
      {
        BIO_printf(a1, "IP Address:%d.%d.%d.%d", *v5, v5[1], v5[2], v5[3]);
      }

      else if ( *v4 == 16 )
      {
        v7 = v5 + 2;
        v8 = v5 + 18;
        BIO_printf(a1, "IP Address");
        do
        {
          v9 = *(v7 - 2);
          v10 = *(v7 - 1);
          v7 += 2;
          BIO_printf(a1, ":%X", v10 | (v9 << 8));
        }
        while ( v7 != v8 );

        BIO_puts(a1, (int)&word_20A5B0);
      }
      else
      {
        BIO_printf(a1, "IP Address:<invalid>");
      }

      return 1;

    case 8:
      BIO_printf(a1, "Registered ID:");
      i2a_ASN1_OBJECT(a1, *(_DWORD *)(a2 + 4));
      return 1;

    default:
      return 1;
  }
}
