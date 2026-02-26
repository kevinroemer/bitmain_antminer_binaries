int __fastcall GENERAL_NAME_print(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // r3
  unsigned __int8 *v5; // r4

  switch ( *a2 )
  {
    case 0:
      BIO_printf((int)a1, "othername:<unsupported>");
      break;

    case 1:
      BIO_printf((int)a1, "email:%s", *(const char **)(a2[1] + 8));
      break;

    case 2:
      BIO_printf((int)a1, "DNS:%s", *(const char **)(a2[1] + 8));
      break;

    case 3:
      BIO_printf((int)a1, "X400Name:<unsupported>");
      break;

    case 4:
      BIO_printf((int)a1, "DirName: ");
      X509_NAME_print_ex(a1, a2[1], 0, (char *)&gHistory_Result[4].asic_core_nonce_num[137][627] + 3);
      break;

    case 5:
      BIO_printf((int)a1, "EdiPartyName:<unsupported>");
      break;

    case 6:
      BIO_printf((int)a1, "URI:%s", *(const char **)(a2[1] + 8));
      break;

    case 7:
      v4 = (_DWORD *)a2[1];
      v5 = (unsigned __int8 *)v4[2];
      if ( *v4 == 4 )
      {
        BIO_printf((int)a1, "IP Address:%d.%d.%d.%d", *v5, v5[1], v5[2], v5[3]);
      }

      else if ( *v4 == 16 )
      {
        BIO_printf((int)a1, "IP Address");
        BIO_printf((int)a1, ":%X", v5[1] | (*v5 << 8));
        BIO_printf((int)a1, ":%X", v5[3] | (v5[2] << 8));
        BIO_printf((int)a1, ":%X", v5[5] | (v5[4] << 8));
        BIO_printf((int)a1, ":%X", v5[7] | (v5[6] << 8));
        BIO_printf((int)a1, ":%X", v5[9] | (v5[8] << 8));
        BIO_printf((int)a1, ":%X", v5[11] | (v5[10] << 8));
        BIO_printf((int)a1, ":%X", v5[13] | (v5[12] << 8));
        BIO_printf((int)a1, ":%X", v5[15] | (v5[14] << 8));
        BIO_puts(a1, (int)"\n");
      }
      else
      {
        BIO_printf((int)a1, "IP Address:<invalid>");
      }

      break;

    case 8:
      BIO_printf((int)a1, "Registered ID");
      i2a_ASN1_OBJECT((int)a1, a2[1]);
      break;

    default:
      return 1;
  }

  return 1;
}
