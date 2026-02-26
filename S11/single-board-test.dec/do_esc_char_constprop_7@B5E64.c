int __fastcall do_esc_char_constprop_7(unsigned int a1, int a2, _BYTE *a3, FILE *s)
{
  int v5; // r3
  _BYTE v7[4]; // [sp+0h] [bp-14h] BYREF
  _BYTE ptr[16]; // [sp+4h] [bp-10h] BYREF

  if ( a1 >= 65536 )
  {
    BIO_snprintf(ptr, 11u, "\\W%08lX", a1);
    if ( s && fwrite(ptr, 1u, 10u, s) != 10 )
    {
      return -1;
    }

    return 10;
  }

  else if ( a1 > 255 )
  {
    BIO_snprintf(ptr, 11u, "\\U%04lX", a1);
    if ( s && fwrite(ptr, 1u, 6u, s) != 6 )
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

        goto LABEL_xE9C;
      }

      if ( !s || fwrite(&word_13AAE0, 1u, 1u, s) == 1 && fwrite(v7, 1u, 1u, s) == 1 )
      {
        return 2;
      }

      return -1;
    }

    if ( (v5 & 6) == 0 )
    {
      if ( (unsigned __int8)a1 != 92 || !(a2 << 28) )
      {
LABEL_xE9C:
        if ( !s || fwrite(v7, 1u, 1u, s) == 1 )
        {
          return 1;
        }

        return -1;
      }

      if ( !s || fwrite(&word_13AADC, 1u, 2u, s) == 2 )
      {
        return 2;
      }

      return -1;
    }

    BIO_snprintf(ptr, 11u, "\\%02X", a1);
    if ( s && fwrite(ptr, 1u, 3u, s) != 3 )
    {
      return -1;
    }

    return 3;
  }
}
