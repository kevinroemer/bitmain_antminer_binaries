int __fastcall do_i2r_name_constraints_isra_0(_DWORD *a1, _DWORD *a2, int a3, const char *a4)
{
  signed int i; // r6
  _DWORD **v9; // r5
  _DWORD *v10; // r1
  int *v11; // r3
  int v12; // r9
  unsigned __int8 *v13; // r5

  if ( sk_num((int)a1) > 0 )
  {
    BIO_printf((int)a2, "%*s%s:\n", a3, &value, a4);
  }

  for ( i = 0; i < sk_num((int)a1); ++i )
  {
    v9 = (_DWORD **)sk_value(a1, i);
    BIO_printf((int)a2, "%*s", a3 + 2, &value);
    v10 = *v9;
    if ( **v9 == 7 )
    {
      v11 = (int *)v10[1];
      v12 = *v11;
      v13 = (unsigned __int8 *)v11[2];
      BIO_puts(a2, (int)"IP:");
      if ( v12 == 8 )
      {
        BIO_printf((int)a2, "%d.%d.%d.%d/%d.%d.%d.%d", *v13, v13[1], v13[2], v13[3], v13[4], v13[5], v13[6], v13[7]);
      }

      else if ( v12 == 32 )
      {
        BIO_printf((int)a2, "%X", v13[1] | (*v13 << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[3] | (v13[2] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[5] | (v13[4] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[7] | (v13[6] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[9] | (v13[8] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[11] | (v13[10] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[13] | (v13[12] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[15] | (v13[14] << 8));
        BIO_puts(a2, (int)"/");
        BIO_printf((int)a2, "%X", v13[17] | (v13[16] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[19] | (v13[18] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[21] | (v13[20] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[23] | (v13[22] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[25] | (v13[24] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[27] | (v13[26] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[29] | (v13[28] << 8));
        BIO_puts(a2, (int)&word_2205A8);
        BIO_printf((int)a2, "%X", v13[31] | (v13[30] << 8));
      }
      else
      {
        BIO_printf((int)a2, "IP Address:<invalid>");
      }
    }
    else
    {
      GENERAL_NAME_print(a2, v10);
    }

    BIO_puts(a2, (int)"\n");
  }

  return 1;
}
