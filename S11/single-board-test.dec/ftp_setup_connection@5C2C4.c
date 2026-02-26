int __fastcall ftp_setup_connection(int *a1)
{
  int v2; // r6
  char **v3; // r2
  char **v4; // r3
  bool v5; // zf
  int result; // r0
  int *v7; // r5
  const char *v8; // r0
  char *v9; // r3
  int v10; // r0
  int v11; // r0
  const char *v12; // r1
  const char *v13; // r6
  int v14; // r0

  v2 = *a1;
  if ( !*((_BYTE *)a1 + 496) || *(_BYTE *)(v2 + 762) )
  {
    v7 = (int *)Curl_cmalloc(24u);
    *(_DWORD *)(v2 + 332) = v7;
    if ( v7 )
    {
      v8 = *(const char **)(v2 + 34444);
      *(_BYTE *)(v2 + 34448) = 1;
      *(_DWORD *)(v2 + 34444) = ++v8;
      v9 = strstr(v8, ";type=");
      if ( v9 || (v9 = strstr((const char *)a1[36], ";type=")) != nullptr )
      {
        v10 = (unsigned __int8)v9[6];
        *v9 = 0;
        v11 = Curl_raw_toupper(v10);
        *((_BYTE *)a1 + 516) = 1;
        if ( v11 == 65 )
        {
          *(_BYTE *)(v2 + 763) = 1;
        }

        else if ( v11 == 68 )
        {
          *(_BYTE *)(v2 + 765) = 1;
        }
        else
        {
          *(_BYTE *)(v2 + 763) = 0;
        }
      }

      v12 = (const char *)a1[72];
      v13 = (const char *)a1[73];
      v14 = *a1 + 112;
      v7[3] = 0;
      *v7 = v14;
      v7[1] = (int)v12;
      v7[2] = (int)v13;
      *((_QWORD *)v7 + 2) = 0;
      if ( isBadFtpString(v12) )
      {
        return 3;
      }

      result = isBadFtpString(v13);
      if ( result )
      {
        return 3;
      }
      else
      {
        *((_QWORD *)a1 + 136) = -1;
      }
    }
    else
    {
      return 27;
    }
  }
  else
  {
    v3 = (char **)a1[134];
    v4 = &Curl_handler_ftp;
    v5 = v3 == &Curl_handler_ftp;
    if ( v3 == &Curl_handler_ftp )
    {
      v3 -= 34;
    }
    else
    {
      v4 = &Curl_handler_ftps_proxy;
    }

    if ( v5 )
    {
      a1[134] = (int)v3;
    }
    else
    {
      v3 = v4;
      a1[134] = (int)v4;
    }

    return ((int (*)(void))v3[1])();
  }

  return result;
}
