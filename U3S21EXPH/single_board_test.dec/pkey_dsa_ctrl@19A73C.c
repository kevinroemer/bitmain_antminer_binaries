int __fastcall pkey_dsa_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int *v5; // r5
  int v6; // r3

  v5 = *(int **)(a1 + 20);
  if ( a2 == 11 )
  {
    return 1;
  }

  if ( a2 <= 11 )
  {
    if ( a2 == 2 )
    {
      ERR_put_error(10, 120, 150, (int)"dsa_pmeth.c", 211);
      return -2;
    }

    if ( a2 <= 2 )
    {
      if ( a2 == 1 )
      {
        if ( EVP_MD_type((int)a4) != 64
          && EVP_MD_type((int)a4) != 116
          && EVP_MD_type((int)a4) != 66
          && EVP_MD_type((int)a4) != 675
          && EVP_MD_type((int)a4) != 672
          && EVP_MD_type((int)a4) != 673
          && EVP_MD_type((int)a4) != 674 )
        {
          v6 = 194;
          goto LABEL_xA78A;
        }

        goto LABEL_xA816;
      }

      return -2;
    }

    if ( a2 != 5 && a2 != 7 )
    {
      return -2;
    }

    return 1;
  }

  if ( a2 == 4097 )
  {
    if ( a3 <= 255 )
    {
      return -2;
    }

    *v5 = a3;
    return 1;
  }

  if ( a2 <= 4097 )
  {
    if ( a2 != 13 )
    {
      return -2;
    }

    *a4 = v5[5];
    return 1;
  }
  else
  {
    if ( a2 != 4098 )
    {
      if ( a2 == 4099 )
      {
        if ( EVP_MD_type((int)a4) != 64 && EVP_MD_type((int)a4) != 675 && EVP_MD_type((int)a4) != 672 )
        {
          v6 = 180;

LABEL_xA78A:
          ERR_put_error(10, 120, 106, (int)"dsa_pmeth.c", v6);
          return 0;
        }

LABEL_xA816:
        v5[5] = (int)a4;
        return 1;
      }

      return -2;
    }

    if ( (a3 & 0xFFFFFFBF) != 160 && (a3 & 0xFFFFFEFF) != 0 )
    {
      return -2;
    }

    v5[1] = a3;
    return 1;
  }
}
