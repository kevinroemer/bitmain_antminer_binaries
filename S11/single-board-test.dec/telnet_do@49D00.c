int __fastcall telnet_do(int *a1, _BYTE *a2)
{
  int v2; // r6
  int v4; // r11
  int v5; // r9
  _DWORD *v6; // r0
  _DWORD *v7; // r7
  int v8; // r3
  unsigned __int8 *v9; // r8
  int v10; // r0
  int v11; // r0
  int v12; // r6
  int v13; // r4
  _DWORD *v14; // r7
  int v15; // r9
  _BYTE **v16; // r11
  int v17; // r5
  int v19; // r1
  int v20; // r3
  int v21; // r2
  int v22; // r5
  bool v23; // zf
  int v24; // r0
  int v25; // r4
  _BYTE *v26; // r3
  bool v27; // cf
  _BYTE *v28; // r3
  int v29; // r1
  int v30; // r3
  int v31; // r2
  int v32; // r2
  int v33; // r1
  int v34; // r3
  int v35; // r2
  int *v36; // r0
  int v37; // r2
  int v38; // r1
  int v39; // r5
  int v40; // r6
  _DWORD *i; // r4
  int v42; // r1
  int v43; // r2
  int v44; // r0
  ssize_t v45; // r2
  int v46; // r5
  int v47; // r2
  int v48; // r2
  int v49; // r2
  int v50; // r5
  int v51; // r2
  int v52; // r5
  int v53; // r2
  int v54; // r1
  int v55; // r2
  int v56; // [sp+14h] [bp-68h]
  nfds_t nfds; // [sp+18h] [bp-64h]
  int v58; // [sp+1Ch] [bp-60h]
  int v59; // [sp+20h] [bp-5Ch]
  _DWORD *v60; // [sp+24h] [bp-58h]
  int v61; // [sp+28h] [bp-54h]
  int v62; // [sp+2Ch] [bp-50h]
  __int64 v63; // [sp+30h] [bp-4Ch]
  _DWORD *v64; // [sp+3Ch] [bp-40h]
  __int64 v65; // [sp+40h] [bp-3Ch]
  _BYTE *v66; // [sp+48h] [bp-34h]
  int v67; // [sp+4Ch] [bp-30h]
  int v68; // [sp+50h] [bp-2Ch]
  int v69; // [sp+54h] [bp-28h]
  int v70; // [sp+5Ch] [bp-20h] BYREF
  __time_t v71[2]; // [sp+60h] [bp-1Ch] BYREF
  struct pollfd fds; // [sp+68h] [bp-14h] BYREF
  int fd; // [sp+70h] [bp-Ch]
  __int16 v74; // [sp+74h] [bp-8h]
  __int16 v75; // [sp+76h] [bp-6h]

  v2 = a1[85];
  v4 = 27;
  v5 = *a1;
  *a2 = 1;
  v61 = v2;
  v6 = Curl_ccalloc(1u, 7868u);
  if ( v6 )
  {
    *(_DWORD *)(*a1 + 332) = v6;
    v6[1966] = 0;
    v7 = *(_DWORD **)(v5 + 332);
    v6[517] = 1;
    v6[514] = 1;
    v6[1964] = v6 + 1836;
    v6[1285] = 1;
    v6[1282] = 1;
    v6[1283] = 1;
    v6[1569] = 1;
    v64 = v7;
    v4 = check_telnet_options((int)a1);
    if ( !v4 )
    {
      v8 = *(_DWORD *)(v5 + 440);
      fds.events = 1;
      fds.fd = v2;
      if ( v8 )
      {
        nfds = 1;
        v58 = 100;
        v62 = 1;
      }
      else
      {
        nfds = 2;
        v62 = 2;
        v58 = 1000;
        fd = fileno(*(FILE **)(v5 + 34500));
        v74 = 1;
      }

      v63 = 0;
      v9 = (unsigned __int8 *)(v5 + 1436);
      v65 = 0;
      while ( 1 )
      {
        v10 = Curl_poll(&fds, nfds, v58);
        if ( v10 == -1 )
        {
          goto LABEL_x9E66;
        }

        if ( !v10 )
        {
          fds.revents = 0;
          v75 = 0;
          goto LABEL_xA1C2;
        }

        if ( (fds.revents & 1) == 0 )
        {
          goto LABEL_xA1C2;
        }

        v11 = Curl_read((int)a1, v61, v9, 16383u, (size_t *)&v70);
        v4 = v11;
        if ( v11 == 81 )
        {
          goto LABEL_xA1D4;
        }

        if ( v11 || v70 <= 0 )
        {
          goto LABEL_xA1F2;
        }

        v65 += v70;
        Curl_pgrsSetDownloadCounter(v5, v65);
        v12 = v70;
        v59 = *a1;
        v60 = *(_DWORD **)(*a1 + 332);
        if ( !v70 )
        {
          goto LABEL_xA14E;
        }

        v67 = *(_DWORD *)(*a1 + 332) + 7840;
        v13 = v4;
        v69 = v4;
        v68 = v5;
        v14 = (_DWORD *)(*(_DWORD *)(*a1 + 332) + 7864);
        v15 = -1;
        v16 = (_BYTE **)(*(_DWORD *)(*a1 + 332) + 7856);
        v66 = v60 + 1836;
        while ( 2 )
        {
          v17 = v9[v13];
          switch ( *v14 )
          {
            case 0:
              v27 = v9[v13] == 255;
              if ( v17 == 255 )
              {
                *v14 = 1;
                if ( v15 != -1 )
                {
                  v24 = Curl_client_write(a1, 1, (char *)&v9[v15], v13 - v15);
                  if ( v24 )
                  {
LABEL_xA2EE:
                    v5 = v68;
                    goto LABEL_x9F0E;
                  }
                }

LABEL_x9FD2:
                ++v13;
                v15 = -1;
                if ( v13 == v12 )
                {
                  goto LABEL_x9EEA;
                }

                continue;
              }

              if ( v17 == 13 )
              {
                *v14 = 6;
              }

LABEL_xA0E0:
              if ( v15 == -1 )
              {
                v15 = v13;
              }

              if ( ++v13 != v12 )
              {
                continue;
              }

LABEL_x9EEA:
              v22 = v15;
              v4 = v69;
              v23 = v15 == -1;
              v5 = v68;
              if ( !v23 )
              {
                v24 = Curl_client_write(a1, 1, (char *)&v9[v22], v13 - v22);
                if ( v24 )
                {
LABEL_x9F0E:
                  v4 = v24;
                  v25 = 0;
                  goto LABEL_xA1D6;
                }
              }

LABEL_xA14E:
              if ( *v64 )
              {
                v39 = v64[1];
                if ( !v39 )
                {
                  v40 = 1;
                  for ( i = (_DWORD *)(*(_DWORD *)(*a1 + 332) + 2056); ; ++i )
                  {
                    if ( v39 != 1 )
                    {
                      if ( *i == 1 )
                      {
                        v42 = *(_DWORD *)(*a1 + 332);
                        v43 = *(_DWORD *)(v42 + 4 * (v39 + 2));
                        switch ( v43 )
                        {
                          case 2:
                            if ( *(_DWORD *)(v42 + 4 * (v39 + 258)) == 1 )
                            {
                              *(_DWORD *)(v42 + 4 * (v39 + 258)) = 0;
                            }

                            break;

                          case 3:
                            if ( !*(_DWORD *)(v42 + 4 * (v39 + 258)) )
                            {
                              *(_DWORD *)(v42 + 4 * (v39 + 258)) = 1;
                            }

                            break;

                          case 0:
                            *(_DWORD *)(v42 + 4 * (v39 + 2)) = 2;
                            send_negotiation(a1, 251, v39);
                            break;
                        }
                      }

                      if ( i[768] == 1 )
                      {
                        v54 = *(_DWORD *)(*a1 + 332);
                        v55 = *(_DWORD *)(v54 + 4 * (v39 + 770));
                        switch ( v55 )
                        {
                          case 2:
                            if ( *(_DWORD *)(v54 + 4 * (v39 + 1026)) == 1 )
                            {
                              *(_DWORD *)(v54 + 4 * (v39 + 1026)) = 0;
                            }

                            break;

                          case 3:
                            if ( !*(_DWORD *)(v54 + 4 * (v39 + 1026)) )
                            {
                              *(_DWORD *)(v54 + 4 * (v39 + 1026)) = 1;
                            }

                            break;

                          case 0:
                            *(_DWORD *)(v54 + 4 * (v39 + 770)) = 2;
                            send_negotiation(a1, 253, v39);
                            break;
                        }
                      }

                      if ( v40 == 40 )
                      {
                        break;
                      }
                    }

                    ++v39;
                    ++v40;
                  }

                  v64[1] = 1;
                }
              }

LABEL_xA1C2:
              v70 = 0;
              if ( v62 != 2 )
              {
                v44 = (*(int (__fastcall **)(unsigned __int8 *, int, int, _DWORD))(v5 + 34496))(
                        v9,
                        1,
                        16383,
                        *(_DWORD *)(v5 + 34500));
                v70 = v44;
                v45 = v44;
                if ( v44 == 268435456 )
                {
LABEL_xA1F2:
                  v25 = 0;
                  if ( !*(_DWORD *)(v5 + 512) )
                  {
                    goto LABEL_xA1DC;
                  }

LABEL_xA1FC:
                  curlx_tvnow(v71);
                  if ( curlx_tvdiff(v71[0], v71[1], a1[83], a1[84]) >= *(_DWORD *)(v5 + 512) )
                  {
                    v25 = 0;
                    v4 = 28;
                    Curl_failf(v5, "Time-out");
                  }

                  goto LABEL_xA1DC;
                }

                if ( v44 != 268435457 )
                {
                  goto LABEL_xA250;
                }

LABEL_xA1D4:
                v25 = 1;
                goto LABEL_xA1D6;
              }

              if ( (v75 & 1) == 0 )
              {
                goto LABEL_xA1D4;
              }

              v45 = read(fd, v9, 16383u);
              v70 = v45;

LABEL_xA250:
              if ( v45 <= 0 )
              {
                if ( v45 )
                {
                  goto LABEL_xA1F2;
                }

                goto LABEL_xA1D4;
              }

              v4 = send_telnet_data((int)a1, v9, v45);
              if ( v4 )
              {
                goto LABEL_xA1F2;
              }

              v25 = 1;
              v63 += v70;
              Curl_pgrsSetUploadCounter(v5, v63);

LABEL_xA1D6:
              if ( *(_DWORD *)(v5 + 512) )
              {
                goto LABEL_xA1FC;
              }

LABEL_xA1DC:
              if ( Curl_pgrsUpdate(a1) )
              {
                v4 = 42;
                goto LABEL_x9E66;
              }

              if ( !v25 )
              {
LABEL_x9E66:
                Curl_setup_transfer(a1, -1, -1, -1, 0, 0, -1, 0);
                return v4;
              }

              break;

            case 1:
              goto LABEL_x9F6A;

            case 2:
              printoption(v59, "RCVD", 251, v9[v13]);
              v33 = v17 + 770;
              v34 = *(_DWORD *)(*a1 + 332);
              *v60 = 1;
              v35 = *(_DWORD *)(v34 + 4 * (v17 + 770));
              switch ( v35 )
              {
                case 2:
                  v51 = *(_DWORD *)(v34 + 4 * (v17 + 1026));
                  if ( !v51 )
                  {
                    v47 = 1;

LABEL_xA302:
                    *(_DWORD *)(v34 + 4 * v33) = v47;
                    break;
                  }

                  if ( v51 == 1 )
                  {
                    *(_DWORD *)(v34 + 4 * (v17 + 1026)) = 0;
                    *(_DWORD *)(v34 + 4 * v33) = 3;
                    send_negotiation(a1, 254, v17);
                  }

                  break;

                case 3:
                  v46 = v17 + 1026;
                  v47 = *(_DWORD *)(v34 + 4 * v46);
                  if ( !v47 )
                  {
                    goto LABEL_xA302;
                  }

                  if ( v47 == 1 )
                  {
                    *(_DWORD *)(v34 + 4 * v33) = 1;
                    *(_DWORD *)(v34 + 4 * v46) = 0;
                  }

                  break;

                case 0:
                  if ( *(_DWORD *)(v34 + 4 * (v17 + 1282)) == 1 )
                  {
                    *(_DWORD *)(v34 + 4 * v33) = 1;
                    v36 = a1;
                    v37 = v17;
                    v38 = 253;
                  }
                  else
                  {
                    v37 = v17;
                    v36 = a1;
                    v38 = 254;
                  }

                  send_negotiation(v36, v38, v37);
                  break;
              }

              ++v13;
              *v14 = 0;
              if ( v13 == v12 )
              {
                goto LABEL_x9EEA;
              }

              continue;

            case 3:
              printoption(v59, "RCVD", 252, v9[v13]);
              v29 = v17 + 770;
              v30 = *(_DWORD *)(*a1 + 332);
              *v60 = 1;
              v32 = *(_DWORD *)(v30 + 4 * (v17 + 770));
              if ( v32 != 2 )
              {
                if ( v32 == 3 )
                {
                  v49 = *(_DWORD *)(v30 + 4 * (v17 + 1026));
                  if ( !v49 )
                  {
                    goto LABEL_xA366;
                  }

                  if ( v49 == 1 )
                  {
                    *(_DWORD *)(v30 + 4 * (v17 + 1026)) = 0;
                    *(_DWORD *)(v30 + 4 * v29) = 2;
                    send_negotiation(a1, 253, v17);
                  }
                }

                else if ( v32 == 1 )
                {
                  *(_DWORD *)(v30 + 4 * v29) = 0;
                  send_negotiation(a1, 254, v17);
                }

                goto LABEL_xA020;
              }

              v50 = v17 + 1026;
              v49 = *(_DWORD *)(v30 + 4 * v50);
              if ( !v49 )
              {
                goto LABEL_xA366;
              }

              goto LABEL_xA378;

            case 4:
              printoption(v59, "RCVD", 253, v9[v13]);
              v19 = v17 + 2;
              v20 = *(_DWORD *)(*a1 + 332);
              *v60 = 1;
              v21 = *(_DWORD *)(v20 + 4 * (v17 + 2));
              if ( v21 == 2 )
              {
                v48 = *(_DWORD *)(v20 + 4 * (v17 + 258));
                if ( !v48 )
                {
                  *(_DWORD *)(v20 + 4 * v19) = 1;
                  if ( *(_DWORD *)(v20 + 4 * (v17 + 1538)) != 1 )
                  {
                    goto LABEL_x9EE0;
                  }

LABEL_xA328:
                  sendsuboption((ssize_t)a1, v17);
                  goto LABEL_x9EE0;
                }

                if ( v48 == 1 )
                {
                  *(_DWORD *)(v20 + 4 * v19) = 3;
                  *(_DWORD *)(v20 + 4 * (v17 + 1026)) = 0;
                  send_negotiation(a1, 252, v17);
                }
              }

              else if ( v21 == 3 )
              {
                v52 = v17 + 258;
                v53 = *(_DWORD *)(v20 + 4 * v52);
                if ( v53 )
                {
                  if ( v53 == 1 )
                  {
                    *(_DWORD *)(v20 + 4 * v19) = 1;
                    *(_DWORD *)(v20 + 4 * v52) = 0;
                  }
                }
                else
                {
                  *(_DWORD *)(v20 + 4 * v19) = 0;
                }
              }
              else
              {
                if ( v21 )
                {
                  goto LABEL_x9EE0;
                }

                if ( *(_DWORD *)(v20 + 4 * (v17 + 514)) == 1 )
                {
                  *(_DWORD *)(v20 + 4 * v19) = 1;
                  v56 = v20;
                  send_negotiation(a1, 251, v17);
                  if ( *(_DWORD *)(v56 + 4 * (v17 + 1538)) == 1 )
                  {
                    goto LABEL_xA328;
                  }
                }

                else if ( *(_DWORD *)(v20 + 4 * (v17 + 1538)) == 1 )
                {
                  *(_DWORD *)(v20 + 4 * v19) = 1;
                  send_negotiation(a1, 251, v17);
                  sendsuboption((ssize_t)a1, v17);
                }
                else
                {
                  send_negotiation(a1, 252, v17);
                }
              }

LABEL_x9EE0:
              *v14 = 0;
              goto LABEL_x9EE4;

            case 5:
              printoption(v59, "RCVD", 254, v9[v13]);
              v29 = v17 + 2;
              v30 = *(_DWORD *)(*a1 + 332);
              *v60 = 1;
              v31 = *(_DWORD *)(v30 + 4 * (v17 + 2));
              switch ( v31 )
              {
                case 2:
                  v50 = v17 + 258;
                  v49 = *(_DWORD *)(v30 + 4 * v50);
                  if ( !v49 )
                  {
                    goto LABEL_xA366;
                  }

LABEL_xA378:
                  if ( v49 == 1 )
                  {
                    *(_DWORD *)(v30 + 4 * v29) = 0;
                    *(_DWORD *)(v30 + 4 * v50) = 0;
                  }

                  break;

                case 3:
                  v49 = *(_DWORD *)(v30 + 4 * (v17 + 258));
                  if ( !v49 )
                  {
LABEL_xA366:
                    *(_DWORD *)(v30 + 4 * v29) = v49;
                    break;
                  }

                  if ( v49 == 1 )
                  {
                    *(_DWORD *)(v30 + 4 * (v17 + 258)) = 0;
                    *(_DWORD *)(v30 + 4 * v29) = 2;
                    send_negotiation(a1, 251, v17);
                  }

                  break;

                case 1:
                  *(_DWORD *)(v30 + 4 * v29) = 0;
                  send_negotiation(a1, 252, v17);
                  break;
              }

LABEL_xA020:
              ++v13;
              *v14 = 0;
              if ( v13 == v12 )
              {
                goto LABEL_x9EEA;
              }

              continue;

            case 6:
              *v14 = 0;
              if ( v17 )
              {
                goto LABEL_xA0E0;
              }

              if ( v15 == -1 )
              {
                goto LABEL_x9FD2;
              }

              v24 = Curl_client_write(a1, 1, (char *)&v9[v15], v13 - v15);
              if ( !v24 )
              {
                goto LABEL_x9FD2;
              }

              goto LABEL_xA2EE;

            case 7:
              v27 = v9[v13] == 255;
              if ( v17 == 255 )
              {
                *v14 = 8;

LABEL_x9EE4:
                if ( ++v13 == v12 )
                {
                  goto LABEL_x9EEA;
                }
              }
              else
              {
                v28 = *v16;
                ++v13;
                if ( *v16 < (_BYTE *)v16 )
                {
                  *v28 = v17;
                  *v16 = v28 + 1;
                }

                if ( v13 == v12 )
                {
                  goto LABEL_x9EEA;
                }
              }

              continue;

            case 8:
              v26 = *v16;
              if ( v17 == 240 )
              {
                if ( v26 < (_BYTE *)v16 )
                {
                  *v26 = -1;
                  *v16 = v26 + 1;
                  if ( v16 > (_BYTE **)(v26 + 1) )
                  {
                    v26[1] = -16;
                    v26 += 2;
                  }
                  else
                  {
                    ++v26;
                  }
                }

                *(_DWORD *)(v67 + 20) = v26 - 2;
                *v16 = v66;
                suboption(a1);
                goto LABEL_xA020;
              }

              v27 = v9[v13] == 255;
              if ( v17 != 255 )
              {
                if ( v26 < (_BYTE *)v16 )
                {
                  *v26 = -1;
                  *v16 = v26 + 1;
                  if ( v16 > (_BYTE **)(v26 + 1) )
                  {
                    v26[1] = v17;
                    v26 += 2;
                  }
                  else
                  {
                    ++v26;
                  }
                }

                *v16 = v66;
                *(_DWORD *)(v67 + 20) = v26 - 2;
                printoption(v59, "In SUBOPTION processing, RCVD", 255, v17);
                suboption(a1);
                *v14 = 1;

LABEL_x9F6A:
                switch ( v17 )
                {
                  case 250:
                    *v14 = 7;
                    *v16 = v66;
                    goto LABEL_x9EE4;

                  case 251:
                    *v14 = 2;
                    goto LABEL_x9EE4;

                  case 252:
                    *v14 = 3;
                    goto LABEL_x9EE4;

                  case 253:
                    *v14 = 4;
                    goto LABEL_x9EE4;

                  case 254:
                    *v14 = 5;
                    goto LABEL_x9EE4;

                  case 255:
                    *v14 = 0;
                    goto LABEL_xA0E0;

                  default:
                    *v14 = 0;
                    printoption(v59, "RCVD", 255, v17);
                    goto LABEL_x9EE4;
                }
              }

              if ( v26 < (_BYTE *)v16 )
              {
                *v26 = -1;
                *v16 = v26 + 1;
              }

              *v14 = 7;
              goto LABEL_x9EE4;

            default:
              goto LABEL_x9EE4;
          }

          break;
        }
      }
    }
  }

  return v4;
}
