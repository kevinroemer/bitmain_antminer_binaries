int __fastcall Curl_pop3_write(int *a1, int a2, int a3)
{
  size_t v6; // r2
  int v7; // r3
  int v8; // r4
  int v9; // r11
  int v10; // r12
  size_t v11; // r3
  int v12; // r2
  unsigned int v13; // r1
  int result; // r0
  bool v15; // zf
  int v16; // r2
  int v17; // [sp+4h] [bp-8h]

  v6 = a1[256];
  v7 = a3;
  v17 = *a1;
  if ( !a3 )
  {
    goto LABEL_x61C;
  }

  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = a1[256];
  do
  {
    v12 = *(unsigned __int8 *)(a2 + v8);
    if ( v12 != 13 )
    {
      if ( v12 == 46 )
      {
        if ( v11 == 2 )
        {
          a1[256] = 3;
          v13 = 3;
          goto LABEL_x652;
        }

        a1[256] = 0;
        v13 = 0;
        if ( v11 == 3 )
        {
          v9 = 1;

LABEL_x656:
          v16 = a1[257];
          if ( v16 )
          {
            while ( 1 )
            {
              --v11;
              a1[257] = --v16;
              if ( !v11 )
              {
                break;
              }

              if ( !v16 )
              {
                goto LABEL_x66C;
              }
            }

LABEL_x610:
            v11 = v13;
            goto LABEL_x612;
          }

LABEL_x66C:
          if ( v9 )
          {
            --v11;
          }

          result = Curl_client_write(a1, 1, "\r\n.\r\n", v11);
          if ( result )
          {
            return result;
          }

          v9 = 0;
          goto LABEL_x6A2;
        }
      }
      else
      {
        if ( v12 == 10 )
        {
          v15 = v11 == 1;
          if ( v11 != 1 )
          {
            v15 = v11 == 4;
          }

          if ( v15 )
          {
            v13 = v11 + 1;
          }
          else
          {
            v13 = 0;
          }

          a1[256] = v13;
          if ( !v11 )
          {
            goto LABEL_x610;
          }

          goto LABEL_x652;
        }

        v13 = 0;
        a1[256] = 0;
      }

      if ( !v11 )
      {
        goto LABEL_x610;
      }

LABEL_x652:
      if ( v11 < v13 )
      {
        goto LABEL_x610;
      }

      goto LABEL_x656;
    }

    if ( v11 )
    {
      if ( v11 == 3 )
      {
        v12 = 4;
      }
      else
      {
        a1[256] = 1;
      }

      if ( v11 == 3 )
      {
        a1[256] = v12;
        v13 = v12;
      }
      else
      {
        v13 = 1;
      }

      goto LABEL_x652;
    }

    a1[256] = 1;
    v11 = 1;
    if ( !v8 )
    {
      goto LABEL_x612;
    }

    result = Curl_client_write(a1, 1, (char *)(a2 + v10), v8 - v10);
    if ( result )
    {
      return result;
    }

LABEL_x6A2:
    v11 = a1[256];
    v10 = v8;

LABEL_x612:
    ++v8;
  }
  while ( v8 != a3 );

  v6 = v11;
  v7 = v10;

LABEL_x61C:
  if ( v6 == 5 )
  {
    result = Curl_client_write(a1, 1, "\r\n.\r\n", 2u);
    *(_DWORD *)(v17 + 304) &= ~1u;
    a1[256] = 0;
  }

  else if ( v6 )
  {
    return 0;
  }

  else if ( a3 == v7 )
  {
    return 0;
  }
  else
  {
    return Curl_client_write(a1, 1, (char *)(a2 + v7), a3 - v7);
  }

  return result;
}
