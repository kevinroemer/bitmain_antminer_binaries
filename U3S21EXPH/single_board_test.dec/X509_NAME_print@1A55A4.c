int __fastcall X509_NAME_print(int a1, int *a2)
{
  char *v3; // r0
  char *v4; // r9
  char *v5; // r4
  unsigned __int8 *v6; // r5
  int v7; // r6
  int v8; // r3
  int v9; // t1
  int v10; // r4
  int v12; // r3

  v3 = X509_NAME_oneline(a2, nullptr, 0);
  v4 = v3;
  if ( !v3 )
  {
    return 0;
  }

  if ( !*v3 )
  {
    CRYPTO_free(v3);
    return 1;
  }

  v5 = v3 + 1;
  v6 = (unsigned __int8 *)v3;
  v7 = (int)(v3 + 1);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = *++v6;
        v8 = v9;
        ++v5;
        if ( v9 == 47 )
        {
          break;
        }

        if ( !v8 )
        {
          goto LABEL_x5D6;
        }
      }

      if ( (unsigned int)v6[1] - 65 <= 25 )
      {
        v12 = v6[2];
        if ( v12 == 61 || (unsigned int)(v12 - 65) <= 25 && v6[3] == 61 )
        {
          break;
        }
      }
    }

LABEL_x5D6:
    if ( (unsigned __int8 *)BIO_write(a1, v7, (int)&v6[-v7]) != &v6[-v7] )
    {
      break;
    }

    v7 = (int)v5;
    if ( !*(v5 - 1) )
    {
LABEL_x5EE:
      v10 = 1;
      goto LABEL_x5F0;
    }

    if ( BIO_write(a1, (int)&unk_218880, 2) != 2 )
    {
      break;
    }

    if ( !*(v5 - 1) )
    {
      goto LABEL_x5EE;
    }
  }

  v10 = 0;
  ERR_put_error(11, 117, 7, (int)"t_x509.c", 551);

LABEL_x5F0:
  CRYPTO_free(v4);
  return v10;
}
