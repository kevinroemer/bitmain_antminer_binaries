int __fastcall do_esc_char_constprop_7(unsigned int a1, int a2, _BYTE *a3, FILE *a4)
{
  int v5; // r3
  _BYTE v7[4]; // [sp+0h] [bp-14h] BYREF
  _BYTE v8[16]; // [sp+4h] [bp-10h] BYREF

  if ( a1 >= 65536 )
  {
    BIO_snprintf(v8, 11u, "\\W%08lX", a1);
    if ( a4 && sub_4B3FC(v8, 1u, 10u, a4) != 10 )
    {
      return -1;
    }

    return 10;
  }

  else if ( a1 > 255 )
  {
    BIO_snprintf(v8, 11u, "\\U%04lX", a1);
    if ( a4 && sub_4B3FC(v8, 1u, 6u, a4) != 6 )
    {
      return -1;
    }

    return 6;
  }
  else
  {
    if ( (a1 & 0x80) != 0 )
    {
      v5 = a2 & 4;
    }
    else
    {
      v5 = (int)&char_type;
    }

    v7[0] = a1;
    if ( (a1 & 0x80) == 0 )
    {
      LOBYTE(v5) = *(_BYTE *)(v5 + a1) & a2;
    }

    if ( (v5 & 0x61) != 0 )
    {
      if ( (v5 & 8) != 0 )
      {
        if ( a3 )
        {
          *a3 = 1;
        }

        goto LABEL_x52C;
      }

      if ( !a4 || sub_4B3FC("\\", 1u, 1u, a4) == 1 && sub_4B3FC(v7, 1u, 1u, a4) == 1 )
      {
        return 2;
      }

      return -1;
    }

    if ( (v5 & 6) == 0 )
    {
      if ( (unsigned __int8)a1 != 92 || !(a2 << 28) )
      {
LABEL_x52C:
        if ( !a4 || sub_4B3FC(v7, 1u, 1u, a4) == 1 )
        {
          return 1;
        }

        return -1;
      }

      if ( !a4 || sub_4B3FC("\\\\", 1u, 2u, a4) == 2 )
      {
        return 2;
      }

      return -1;
    }

    BIO_snprintf(v8, 11u, "\\%02X", a1);
    if ( a4 && sub_4B3FC(v8, 1u, 3u, a4) != 3 )
    {
      return -1;
    }

    return 3;
  }
}
