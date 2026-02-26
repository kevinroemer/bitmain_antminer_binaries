int __fastcall RSA_padding_add_SSLv23(_BYTE *a1, int a2, const void *a3, signed int a4)
{
  _BYTE *v6; // r5
  int v7; // r7
  _BYTE *v8; // r4
  _BYTE *v9; // r7
  _BYTE *v10; // r6

  if ( a2 - 10 <= a4 )
  {
    ERR_put_error(4, 110, 110, (int)"rsa_ssl.c", 73);
    return 0;
  }
  else
  {
    v6 = a1 + 2;
    v7 = a2 - 11 - a4;
    *a1 = 0;
    a1[1] = 2;
    if ( RAND_bytes((int)(a1 + 2)) <= 0 )
    {
      return 0;
    }
    else
    {
      if ( v7 > 0 )
      {
        v8 = v6;
        v9 = &v6[v7];
        do
        {
          v10 = v8++;
          if ( !*v10 )
          {
            if ( RAND_bytes((int)v10) <= 0 )
            {
              return 0;
            }

            while ( !*(v8 - 1) )
            {
              if ( RAND_bytes((int)v10) <= 0 )
              {
                return 0;
              }
            }
          }

          v6 = v8;
        }
        while ( v8 != v9 );
      }

      memset(v6, 3, 8u);
      v6[8] = 0;
      sub_4B2D8(v6 + 9, a3, a4);
      return 1;
    }
  }
}
