int __fastcall RSA_padding_check_X931(void *a1, int a2, unsigned __int8 *a3, int a4, int a5)
{
  int v5; // r3
  unsigned __int8 *v6; // r1
  size_t v7; // r5
  int v9; // r6
  int v10; // r4
  unsigned __int8 *v11; // r3
  int v12; // r4
  int v13; // r5
  int v14; // t1
  int v15; // r3

  if ( a5 != a4 || (v5 = *a3, (unsigned int)(v5 - 106) > 1) )
  {
    ERR_put_error(4, 128, 137, (int)"rsa_x931.c", 112);
    return -1;
  }

  if ( v5 == 107 )
  {
    v9 = a5 - 3;
    if ( a5 - 3 > 0 )
    {
      v10 = a3[1];
      v11 = a3 + 2;
      if ( v10 != 186 )
      {
        if ( v10 != 187 )
        {
LABEL_x7836:
          v15 = 123;
          goto LABEL_x7838;
        }

        v12 = 0;
        while ( 1 )
        {
          ++v12;
          v6 = v11;
          if ( v9 == v12 )
          {
            break;
          }

          v14 = *v11++;
          v13 = v14;
          v6 = v11;
          if ( v14 == 186 )
          {
            break;
          }

          if ( v13 != 187 )
          {
            goto LABEL_x7836;
          }
        }

        v7 = v9 - v12;
        if ( v12 )
        {
          goto LABEL_x77D6;
        }
      }
    }

    v15 = 131;

LABEL_x7838:
    v7 = -1;
    ERR_put_error(4, 128, 138, (int)"rsa_x931.c", v15);
    return v7;
  }

  v6 = a3 + 1;
  v7 = a5 - 2;

LABEL_x77D6:
  if ( v6[v7] == 204 )
  {
    sub_4B2D8(a1, v6, v7);
  }
  else
  {
    v7 = -1;
    ERR_put_error(4, 128, 139, (int)"rsa_x931.c", 139);
  }

  return v7;
}
