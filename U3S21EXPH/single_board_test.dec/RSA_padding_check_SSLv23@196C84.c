int __fastcall RSA_padding_check_SSLv23(void *a1, signed int a2, _BYTE *a3, int a4, int a5)
{
  _BYTE *v5; // r5
  int v6; // r3
  int v7; // r4
  signed int v9; // r4
  bool v10; // cc

  if ( a4 <= 9 )
  {
    ERR_put_error(4, 114, 111, (int)"rsa_ssl.c", 112);
    return -1;
  }

  else if ( a4 + 1 == a5 && (v5 = a3 + 1, *a3 == 2) )
  {
    v6 = a4 - 1;
    v7 = 0;
    while ( *v5++ )
    {
      if ( v6 == ++v7 )
      {
        goto LABEL_xCB0;
      }
    }

    v10 = v7 <= v6;
    if ( v7 != v6 )
    {
      v10 = v7 <= 7;
    }

    if ( v10 )
    {
LABEL_xCB0:
      ERR_put_error(4, 114, 113, (int)"rsa_ssl.c", 128);
      return -1;
    }

    if ( *(v5 - 9) == 3
      && *(v5 - 8) == 3
      && *(v5 - 7) == 3
      && *(v5 - 6) == 3
      && *(v5 - 5) == 3
      && *(v5 - 4) == 3
      && *(v5 - 3) == 3
      && *(v5 - 2) == 3 )
    {
      v9 = -1;
      ERR_put_error(4, 114, 115, (int)"rsa_ssl.c", 136);
    }
    else
    {
      v9 = v6 - (v7 + 1);
      if ( v9 > a2 )
      {
        ERR_put_error(4, 114, 109, (int)"rsa_ssl.c", 143);
        return -1;
      }
      else
      {
        sub_4B2D8(a1, v5, v9);
      }
    }
  }
  else
  {
    ERR_put_error(4, 114, 107, (int)"rsa_ssl.c", 116);
    return -1;
  }

  return v9;
}
