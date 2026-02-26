int __fastcall Curl_add_custom_headers(int *a1, int a2, void **a3)
{
  int v5; // r2
  int v6; // r3
  int v7; // r9
  const char **v8; // r4
  int i; // r10
  const char *v10; // r5
  char *v11; // r0
  int v12; // r7
  char *v13; // r11
  const unsigned __int16 **v14; // r0
  char *v15; // r2
  int v16; // t1
  int result; // r0
  char *v18; // r0
  char *v19; // r11
  int v20; // r5
  char *v21; // r1
  const unsigned __int16 *v22; // r0
  char *v23; // r3
  int v24; // t1
  int v25; // r2
  int v26; // [sp+4h] [bp-10h]
  const char **v27; // [sp+Ch] [bp-8h]

  v26 = *a1;
  if ( a2 )
  {
    v5 = *a1;
    if ( *(_BYTE *)(v26 + 588) )
    {
      v8 = *(const char ***)(v26 + 580);
      v7 = 1;
      goto LABEL_x92C;
    }
  }

  else if ( *((_BYTE *)a1 + 496) && !*((_BYTE *)a1 + 506) )
  {
    v7 = 1;
    v8 = *(const char ***)(v26 + 576);
    if ( *(_BYTE *)(v26 + 588) )
    {
      v25 = *a1;
      v7 = 2;
      v27 = *(const char ***)(v26 + 580);
    }

    goto LABEL_x92C;
  }

  v6 = *a1;
  v7 = 1;
  v8 = *(const char ***)(v26 + 576);

LABEL_x92C:
  for ( i = 0; ; i = 1 )
  {
    while ( v8 )
    {
      v10 = *v8;
      v11 = strchr(*v8, 58);
      if ( v11 )
      {
        v12 = (unsigned __int8)v11[1];
        v13 = v11 + 1;
        if ( v11[1] )
        {
          v14 = _ctype_b_loc();
          v15 = v13;
          while ( ((*v14)[v12] & 0x2000) != 0 )
          {
            v16 = (unsigned __int8)*++v15;
            v12 = v16;
            if ( !v16 )
            {
              goto LABEL_x9AC;
            }
          }

          if ( a1[145] )
          {
            if ( Curl_raw_nequal("Host:", v10, 5) )
            {
              goto LABEL_x9AC;
            }

            v10 = *v8;
          }

          if ( *(_DWORD *)(v26 + 632) == 3 )
          {
            if ( Curl_raw_nequal("Content-Type:", v10, 13) )
            {
              goto LABEL_x9AC;
            }

            v10 = *v8;
          }

          if ( *((_BYTE *)a1 + 507) )
          {
            if ( Curl_raw_nequal("Content-Length", v10, 14) )
            {
              goto LABEL_x9AC;
            }

            v10 = *v8;
          }

          if ( !a1[148] )
          {
            goto LABEL_x99E;
          }

          if ( !Curl_raw_nequal("Connection", v10, 10) )
          {
            v10 = *v8;

LABEL_x99E:
            result = Curl_add_bufferf(a3, (int)"%s\r\n", v10);
            if ( result )
            {
              return result;
            }
          }
        }
      }
      else
      {
        v18 = strchr(v10, 59);
        v19 = v18;
        if ( v18 )
        {
          v20 = (unsigned __int8)v18[1];
          v21 = v18 + 1;
          if ( v18[1] )
          {
            v22 = *_ctype_b_loc();
            v23 = v19 + 2;
            while ( 1 )
            {
              v21 = v23;
              if ( (v22[v20] & 0x2000) == 0 )
              {
                break;
              }

              v24 = (unsigned __int8)*v23++;
              v20 = v24;
              if ( !v24 )
              {
                goto LABEL_x9F2;
              }
            }
          }
          else
          {
LABEL_x9F2:
            if ( *(v21 - 1) == 59 )
            {
              *(v21 - 1) = 58;
              result = Curl_add_bufferf(a3, (int)"%s\r\n", *v8);
              if ( result )
              {
                return result;
              }
            }
          }
        }
      }

LABEL_x9AC:
      v8 = (const char **)v8[1];
    }

    if ( v7 <= i + 1 )
    {
      break;
    }

    v8 = v27;
  }

  return 0;
}
