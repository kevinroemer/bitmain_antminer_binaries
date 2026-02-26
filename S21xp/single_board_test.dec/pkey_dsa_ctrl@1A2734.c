int __fastcall pkey_dsa_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int *v4; // r5
  int v6; // r2

  v4 = *(int **)(a1 + 20);
  if ( a2 == 11 )
  {
    return 1;
  }

  if ( a2 > 11 )
  {
    if ( a2 == 4097 )
    {
      if ( a3 > 255 )
      {
        *v4 = a3;
        return 1;
      }
    }

    else if ( a2 <= 4097 )
    {
      if ( a2 == 13 )
      {
        *a4 = v4[5];
        return 1;
      }
    }

    else if ( a2 == 4098 )
    {
      if ( (a3 & 0xFFFFFFBF) == 160 || (a3 & 0xFFFFFEFF) == 0 )
      {
        v4[1] = a3;
        return 1;
      }
    }

    else if ( a2 == 4099 )
    {
      if ( EVP_MD_type((int)a4) != 64 && EVP_MD_type((int)a4) != 675 && EVP_MD_type((int)a4) != 672 )
      {
        v6 = 128;

LABEL_x278E:
        ERR_put_error(10, 120, 106, (int)"crypto/dsa/dsa_pmeth.c", v6);
        return 0;
      }

      v4[2] = (int)a4;
      return 1;
    }

    return -2;
  }

  if ( a2 == 2 )
  {
    ERR_put_error(10, 120, 150, (int)"crypto/dsa/dsa_pmeth.c", 163);
    return -2;
  }

  if ( a2 > 2 )
  {
    if ( a2 != 5 && a2 != 7 )
    {
      return -2;
    }

    return 1;
  }

  if ( a2 != 1 )
  {
    return -2;
  }

  if ( EVP_MD_type((int)a4) != 64
    && EVP_MD_type((int)a4) != 116
    && EVP_MD_type((int)a4) != 66
    && EVP_MD_type((int)a4) != 675
    && EVP_MD_type((int)a4) != 672
    && EVP_MD_type((int)a4) != 673
    && EVP_MD_type((int)a4) != 674
    && EVP_MD_type((int)a4) != 1096
    && EVP_MD_type((int)a4) != 1097
    && EVP_MD_type((int)a4) != 1098
    && EVP_MD_type((int)a4) != 1099 )
  {
    v6 = 146;
    goto LABEL_x278E;
  }

  v4[5] = (int)a4;
  return 1;
}
