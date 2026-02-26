int __fastcall ftp_do_more(int a1, _DWORD *a2)
{
  int v2; // r7
  int v5; // r4
  int v6; // r8
  int is_connected; // r0
  int v8; // r5
  unsigned int v10; // r3
  int v11; // r0
  int v12; // r4
  int v13; // r2
  int v14; // r2
  int v15; // r3
  char *v16; // r10
  int v17; // r4
  int v18; // r11
  const char *v19; // r0
  __int64 v20; // r4
  char *v21; // r1
  const unsigned __int16 *v22; // r0
  int v23; // r2
  char *v24; // r3
  char *v25; // lr
  __int64 v26; // r0
  bool v27; // r3
  int v29; // r0
  __int64 v30; // r2
  char *v31; // [sp+10h] [bp-84h]
  int v32; // [sp+14h] [bp-80h]
  int v33; // [sp+18h] [bp-7Ch]
  int v34; // [sp+1Ch] [bp-78h]
  char v35; // [sp+25h] [bp-6Fh] BYREF
  bool v36; // [sp+26h] [bp-6Eh] BYREF
  char v37; // [sp+27h] [bp-6Dh] BYREF
  char *endptr; // [sp+28h] [bp-6Ch] BYREF
  char *v39; // [sp+2Ch] [bp-68h] BYREF
  _BYTE s[96]; // [sp+30h] [bp-64h] BYREF

  v2 = *(_DWORD *)a1;
  v5 = *(unsigned __int8 *)(a1 + 503);
  v35 = 0;
  v6 = *(_DWORD *)(v2 + 332);
  v36 = 0;
  if ( v5 )
  {
    v8 = 0;
    if ( !*(_DWORD *)(a1 + 1064) )
    {
      goto LABEL_xCFF8;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1132) == 1 )
    {
      return Curl_proxyCONNECT(a1, 1, nullptr, 0, 0);
    }

    is_connected = Curl_is_connected(a1, 1, &v35);
    v8 = is_connected;
    if ( !v35 )
    {
      if ( is_connected )
      {
        if ( !*(_DWORD *)(a1 + 1052) )
        {
          *a2 = -1;
          return ftp_epsv_disable(a1);
        }
      }

      return v8;
    }

    if ( *(_BYTE *)(a1 + 495) )
    {
      Curl_infof(v2, "Connection to proxy confirmed\n");
      v14 = *(_DWORD *)a1;
      v15 = *(_DWORD *)(a1 + 312);
      v35 = 0;
      v16 = *(char **)(a1 + 1096);
      v17 = *(unsigned __int16 *)(a1 + 1100);
      v33 = v14;
      switch ( v15 )
      {
        case 0:
        case 1:
          v8 = 0;
          break;

        case 4:
          v8 = Curl_SOCKS4(*(const char **)(a1 + 304), v16, v17, 1, (int *)a1, 0);
          v35 = 1;
          break;

        case 5:
        case 7:
          v29 = Curl_SOCKS5(*(const char **)(a1 + 304), *(const char **)(a1 + 308), v16, v17, 1, (int *)a1);
          v35 = 1;
          v8 = v29;
          break;

        case 6:
          v8 = Curl_SOCKS4(*(const char **)(a1 + 304), v16, v17, 1, (int *)a1, 1u);
          v35 = 1;
          break;

        default:
          v8 = 7;
          Curl_failf(v14, "unknown proxytype option given");
          break;
      }

      if ( *(_BYTE *)(a1 + 506) )
      {
        if ( *(_BYTE *)(a1 + 496) )
        {
          v34 = *(_DWORD *)(v33 + 332);
          memset(s, 0, sizeof(s));
          *(_DWORD *)(v33 + 332) = s;
          v8 = Curl_proxyCONNECT(a1, 1, v16, v17, 1);
          *(_DWORD *)(v33 + 332) = v34;
          if ( !v8 )
          {
            if ( *(_DWORD *)(a1 + 1132) != 2 )
            {
              *(_DWORD *)(a1 + 1064) = 0;
              goto LABEL_xCFF8;
            }

            v35 = 1;
          }
        }
      }
    }

    if ( !*(_DWORD *)(a1 + 1064) )
    {
LABEL_xCFF8:
      if ( *(_DWORD *)(v6 + 12) > 1u )
      {
        if ( v8 )
        {
          goto LABEL_xD022;
        }

        goto LABEL_xD002;
      }

      v12 = *(unsigned __int8 *)(a1 + 1040);
      if ( !*(_BYTE *)(a1 + 1040) )
      {
        v13 = *(unsigned __int8 *)(v2 + 777);
        if ( *(_BYTE *)(v2 + 777) )
        {
          v8 = ftp_nb_type(a1, *(unsigned __int8 *)(v2 + 763), 22);
          if ( v8 )
          {
            return v8;
          }

          v8 = ftp_multi_statemach(a1, &v36);
          if ( *(_BYTE *)(a1 + 1040) )
          {
            *a2 = v12;
            return v8;
          }
        }
        else
        {
          v18 = *(_DWORD *)a1;
          *(_QWORD *)(v6 + 16) = -1;
          if ( *(_BYTE *)(v18 + 34449) && (v19 = *(const char **)(v18 + 34452)) != nullptr )
          {
            v20 = strtoll(v19, &endptr, v13);
            v21 = endptr;
            if ( *endptr )
            {
              v31 = endptr;
              v32 = (unsigned __int8)*endptr;
              v22 = *_ctype_b_loc();
              v23 = v32;
              v24 = v31;
              while ( 1 )
              {
                v25 = v24;
                if ( (v22[v23] & 0x2000) == 0 && v23 != 45 )
                {
                  break;
                }

                endptr = ++v24;
                v21 = v24;
                v23 = (unsigned __int8)v25[1];
                if ( !v25[1] )
                {
                  goto LABEL_xD19A;
                }
              }

              v21 = v24;
            }

LABEL_xD19A:
            v26 = strtoll(v21, &v39, 0);
            if ( endptr == v39 )
            {
              v27 = 1;
              v26 = -1;
            }
            else
            {
              v27 = ((unsigned int)v26 & HIDWORD(v26)) == -1;
            }

            if ( v20 >= 0 && v27 )
            {
              *(_QWORD *)(v18 + 34456) = v20;
            }

            else if ( v20 < 0 )
            {
              LODWORD(v30) = -(int)v20;
              HIDWORD(v30) = HIDWORD(v20) - (2 * HIDWORD(v20) + ((_DWORD)v20 != 0));
              *(_QWORD *)(v18 + 34456) = v20;
              *(_QWORD *)(v18 + 96) = v30;
            }
            else
            {
              *(_QWORD *)(v18 + 34456) = v20;
              *(_QWORD *)(v18 + 96) = v26 - v20 + 1;
            }

            *(_BYTE *)(a1 + 1036) = 1;
          }
          else
          {
            *(_QWORD *)(v18 + 96) = -1;
          }

          if ( *(_BYTE *)(v2 + 765) || !*(_DWORD *)(a1 + 1032) )
          {
            if ( !*(_DWORD *)(v6 + 12) )
            {
              v8 = ftp_nb_type(a1, 1, 20);
              if ( v8 )
              {
                return v8;
              }
            }
          }
          else
          {
            v8 = ftp_nb_type(a1, *(unsigned __int8 *)(v2 + 763), 21);
            if ( v8 )
            {
              return v8;
            }
          }

          v8 = ftp_multi_statemach(a1, &v36);
        }

        *a2 = v36;
        return v8;
      }

      goto LABEL_xD06C;
    }
  }

  v8 = ftp_multi_statemach(a1, &v36);
  *a2 = v36;
  if ( v8 || !*(_BYTE *)(a1 + 1040) )
  {
    return v8;
  }

  v10 = *(_DWORD *)(v6 + 12);
  *a2 = 0;
  if ( v10 > 1 )
  {
LABEL_xD002:
    v8 = 0;
    Curl_setup_transfer((int *)a1, (int *)4294967295, -1, 0, 0, (int *)4294967295, 0);

LABEL_xD022:
    if ( !*(_BYTE *)(a1 + 1040) )
    {
LABEL_xD028:
      *a2 = 1;
      return v8;
    }

    return v8;
  }

LABEL_xD06C:
  v8 = ReceivedServerConnect(a1, &v37);
  if ( !v8 && v37 )
  {
    v11 = AcceptServerConnect(a1);
    *(_BYTE *)(a1 + 1040) = 0;
    if ( v11 )
    {
      return v11;
    }

    v11 = InitiateTransfer(a1);
    if ( v11 )
    {
      return v11;
    }

    goto LABEL_xD028;
  }

  return v8;
}
