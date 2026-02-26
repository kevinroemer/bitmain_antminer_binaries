int __fastcall multi_runsingle(int a1, int a2, int a3, int a4)
{
  int v4; // r9
  int v7; // r4
  _BYTE *v9; // r10
  int *v10; // r3
  int v11; // r2
  unsigned int v12; // r2
  int v13; // r5
  unsigned int v14; // r2
  int v15; // r4
  unsigned int v16; // r3
  int v17; // r0
  int v18; // r3
  int v19; // r0
  int v20; // r0
  int v21; // r1
  int v22; // r0
  __int64 v23; // r0
  __int64 v24; // r0
  int v25; // r3
  __int64 v26; // r2
  __int64 *v27; // r5
  __int64 v28; // r0
  int v29; // r0
  int v30; // r3
  int v31; // r3
  int v32; // r1
  int v33; // r0
  int v34; // r1
  void *v35; // r5
  int v36; // r2
  int v37; // r2
  int v38; // r0
  int v39; // r1
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // r3
  int is_connected; // r0
  _DWORD **v46; // r3
  int v47; // r5
  unsigned int v48; // r1
  int v49; // r1
  int v50; // r3
  __int64 v51; // r2
  bool v52; // zf
  int v53; // r0
  int v54; // r2
  unsigned int v55; // r3
  bool v56; // cc
  int v57; // r0
  int v58; // r0
  int v59; // r0
  int v60; // r3
  __int64 v61; // r0
  int v62; // r0
  int v63; // r0
  int v64; // r0
  void *v65; // r5
  int v66; // r0
  bool v67; // zf
  int v68; // r3
  void *v69; // r2
  void *v70; // r5
  _DWORD *v71; // [sp+1Ch] [bp-28h]
  __int64 v72; // [sp+20h] [bp-24h]
  int v73; // [sp+20h] [bp-24h]
  int v74; // [sp+28h] [bp-1Ch] BYREF
  int v75; // [sp+2Ch] [bp-18h]
  char v76; // [sp+33h] [bp-11h] BYREF
  char v77; // [sp+34h] [bp-10h] BYREF
  unsigned __int8 v78; // [sp+35h] [bp-Fh] BYREF
  char v79; // [sp+36h] [bp-Eh] BYREF
  char v80; // [sp+37h] [bp-Dh] BYREF
  int v81; // [sp+38h] [bp-Ch] BYREF
  void *ptr; // [sp+3Ch] [bp-8h] BYREF

  v4 = 0;
  v74 = a2;
  v75 = a3;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  if ( a4 && *(_DWORD *)(a4 + 34716) == -1059136595 )
  {
    v9 = (_BYTE *)(a4 + 34429);
    while ( 1 )
    {
      if ( *v9 )
      {
        Curl_infof(a4, "Pipe broke: handle %p, url = %s\n", (const void *)a4, *(const char **)(a4 + 34444));
        if ( *(_DWORD *)(a4 + 12) <= 16u )
        {
          mstate(a4, 2);
          v4 = 0;
          v13 = -1;
        }
        else
        {
          v13 = 0;
        }

        *v9 = 0;
        *(_DWORD *)(a4 + 8) = 0;
        goto LABEL_xAB38;
      }

      v10 = *(int **)(a4 + 8);
      if ( !v10 )
      {
        v14 = *(_DWORD *)(a4 + 12);
        if ( v14 > 2 && v14 <= 15 )
        {
          v7 = 4;
          Curl_failf(a4, "In state %d with no easy_conn, bail out!\n", v14);
          return v7;
        }
      }

      v11 = *(unsigned __int8 *)(a1 + 100);
      *(_BYTE *)(a1 + 100) = 0;
      if ( v11 )
      {
        Curl_multi_process_pending_handles((_DWORD *)a1);
        v10 = *(int **)(a4 + 8);
      }

      v12 = *(_DWORD *)(a4 + 12);
      if ( !v10 )
      {
        goto LABEL_xAAE4;
      }

      if ( v12 <= 2 )
      {
        if ( v12 <= 1 )
        {
          goto LABEL_xAAE4;
        }
      }
      else
      {
        if ( v12 > 16 )
        {
          goto LABEL_xAAE4;
        }

        *v10 = a4;
      }

      if ( Curl_timeleft((_DWORD *)a4, &v74, v12 <= 8) >= 0 )
      {
        v12 = *(_DWORD *)(a4 + 12);

LABEL_xAAE4:
        switch ( v12 )
        {
          case 0u:
            v4 = Curl_pretransfer(a4);
            if ( v4 )
            {
              goto LABEL_xAEAA;
            }

            mstate(a4, 2);
            v13 = -1;
            Curl_pgrsTime(a4, 1);
            goto LABEL_xADB8;

          case 1u:
            v15 = 0;
            v13 = 0;
            goto LABEL_xAC22;

          case 2u:
            Curl_pgrsTime(a4, 2);
            v40 = Curl_connect(a4, a4 + 8, &v77, &v78);
            v4 = v40;
            if ( v40 == 89 )
            {
              mstate(a4, 1);
              if ( Curl_llist_insert_next(*(_DWORD *)(a1 + 24), *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4), a4) )
              {
                goto LABEL_xAFAC;
              }

              v15 = 0;
              v4 = 27;
              goto LABEL_xAEAC;
            }

            if ( v40 )
            {
LABEL_xAEAA:
              v15 = 0;
              goto LABEL_xAEAC;
            }

            v4 = Curl_add_handle_to_pipeline(a4, *(_DWORD *)(a4 + 8));
            if ( v4 )
            {
              goto LABEL_xB124;
            }

            if ( v77 )
            {
              v13 = 0;
              mstate(a4, 3);
              goto LABEL_xADB8;
            }

            if ( v78 )
            {
              goto LABEL_xAF6A;
            }

            v33 = a4;
            v13 = -1;
            if ( *(_DWORD *)(*(_DWORD *)(a4 + 8) + 1128) == 1 )
            {
              v34 = 5;
            }
            else
            {
              v34 = 4;
            }

            goto LABEL_xB240;

          case 3u:
            if ( !Curl_fetch_addr(
                    *(_DWORD *)(a4 + 8),
                    *(_DWORD *)(*(_DWORD *)(a4 + 8) + 152),
                    *(_DWORD *)(*(_DWORD *)(a4 + 8) + 176)) )
            {
              singlesocket(a1, a4, v36);
              v15 = 1;
              v4 = 6;
              goto LABEL_xAEAC;
            }

            Curl_infof(a4, "Hostname was found in DNS cache\n");
            singlesocket(a1, a4, v37);
            if ( v78 )
            {
              v38 = a4;
              if ( (*(_DWORD *)(a1 + 96) & 1) != 0 )
              {
                v39 = 8;
              }
              else
              {
                v39 = 9;
              }
            }
            else
            {
              v38 = a4;
              if ( *(_DWORD *)(*(_DWORD *)(a4 + 8) + 1128) == 1 )
              {
                v39 = 5;
              }
              else
              {
                v39 = 4;
              }
            }

            mstate(v38, v39);
            v13 = -1;
            goto LABEL_xADB8;

          case 4u:
            is_connected = Curl_is_connected(*(_DWORD *)(a4 + 8), 0, &v76);
            v4 = is_connected;
            if ( v76 )
            {
              if ( is_connected )
              {
                goto LABEL_xB124;
              }

              v33 = a4;
              v13 = -1;
              if ( *(_BYTE *)(*(_DWORD *)(a4 + 8) + 506) )
              {
                v34 = 5;
              }
              else
              {
                v34 = 6;
              }

              goto LABEL_xB240;
            }

            if ( !is_connected )
            {
              goto LABEL_xAFAC;
            }

            goto LABEL_xB124;

          case 5u:
            v43 = Curl_http_connect(*(_DWORD *)(a4 + 8), &v78);
            v44 = *(_DWORD *)(a4 + 8);
            v4 = v43;
            v15 = *(unsigned __int8 *)(v44 + 514);
            if ( *(_BYTE *)(v44 + 514) )
            {
              v13 = -1;
              Curl_done(a4 + 8);
              mstate(a4, 2);
            }
            else
            {
              if ( v43 )
              {
                goto LABEL_xAEAC;
              }

              if ( *(_DWORD *)(v44 + 1128) == 2 )
              {
                mstate(a4, 6);
                v13 = -1;
              }
              else
              {
LABEL_xAFAC:
                v13 = 0;
              }
            }

            goto LABEL_xADB8;

          case 6u:
            v42 = Curl_protocol_connect(*(_DWORD *)(a4 + 8), &v78);
            v15 = v78;
            v4 = v42;
            if ( !v78 )
            {
              mstate(a4, 7);
              v12 = *(_DWORD *)(a4 + 12);
              v13 = v15;
              v16 = v12;
              goto LABEL_xAB98;
            }

            if ( v42 )
            {
LABEL_xAF3A:
              v15 = 1;
              Curl_posttransfer(a4);
              Curl_done(a4 + 8);
              goto LABEL_xAEAC;
            }

LABEL_xAF6A:
            v33 = a4;
            v13 = -1;
            if ( (*(_DWORD *)(a1 + 96) & 1) != 0 )
            {
              v34 = 8;
            }
            else
            {
              v34 = 9;
            }

LABEL_xB240:
            mstate(v33, v34);
            goto LABEL_xADB8;

          case 7u:
            v4 = Curl_protocol_connecting(*(_DWORD *)(a4 + 8), &v78);
            if ( v4 )
            {
              goto LABEL_xAF3A;
            }

            if ( v78 )
            {
              goto LABEL_xAF6A;
            }

            goto LABEL_xAFAC;

          case 8u:
            if ( !Curl_pipeline_checkget_write(a4, *(_DWORD *)(a4 + 8)) )
            {
              goto LABEL_xAC98;
            }

            v20 = a4;
            v21 = 9;
            goto LABEL_xAC10;

          case 9u:
            v35 = (void *)*(unsigned __int8 *)(a4 + 809);
            if ( *(_BYTE *)(a4 + 809) )
            {
              v13 = -1;
              *(_BYTE *)(*(_DWORD *)(a4 + 8) + 493) = 0;
              mstate(a4, 16);

LABEL_xADB8:
              v12 = *(_DWORD *)(a4 + 12);
              if ( v12 <= 16 )
              {
                goto LABEL_xAC2A;
              }

              v16 = *(_DWORD *)(a4 + 12);
              v4 = 0;
              goto LABEL_xAB9C;
            }

            v57 = Curl_do(a4 + 8, &v79);
            v4 = v57;
            if ( !v57 )
            {
              if ( v79 )
              {
                if ( *(_BYTE *)(*(_DWORD *)(a4 + 8) + 501) )
                {
                  v13 = 0;
                  mstate(a4, 11);
                }
                else
                {
                  v13 = -1;
                  mstate(a4, 12);
                }
              }

              else if ( *(_BYTE *)(a4 + 1044) && (*(_DWORD *)(a4 + 34520) & 0xFFFFFFFD) == 4 )
              {
                Curl_done(a4 + 8);
                v13 = -1;
                mstate(a4, 16);
              }
              else
              {
                mstate(a4, 10);
                v13 = 0;
              }

              goto LABEL_xADB8;
            }

            if ( v57 != 55 || (v58 = *(_DWORD *)(a4 + 8), !*(_BYTE *)(v58 + 494)) )
            {
              Curl_posttransfer(a4);
              if ( *(_DWORD *)(a4 + 8) )
              {
                v15 = 1;
                Curl_done(a4 + 8);
              }
              else
              {
LABEL_xB124:
                v15 = 1;
              }

              goto LABEL_xAEAC;
            }

            ptr = v35;
            v73 = Curl_retry_request(v58, &ptr);
            if ( v73 )
            {
              v4 = v73;
              Curl_posttransfer(a4);
              Curl_done(a4 + 8);

LABEL_xB460:
              v15 = 1;
              v13 = 0;
              Curl_cfree(ptr);
              goto LABEL_xAD88;
            }

            v65 = ptr;
            Curl_posttransfer(a4);
            v66 = Curl_done(a4 + 8);
            if ( !v65 )
            {
              goto LABEL_xB460;
            }

            v67 = v66 == 0;
            if ( v66 )
            {
              v67 = v66 == 55;
            }

            v15 = v67;
            if ( v67 )
            {
              v68 = Curl_follow(a4, ptr, 2);
              v15 = 0;
              if ( v68 )
              {
                v4 = v68;
                v13 = 0;
                Curl_cfree(ptr);
              }
              else
              {
                v4 = 0;
                v13 = -1;
                mstate(a4, 2);
              }
            }
            else
            {
              v4 = v66;
              v13 = v15;
              Curl_cfree(ptr);
            }

LABEL_xAD88:
            v12 = *(_DWORD *)(a4 + 12);
            v16 = v12;

LABEL_xAB98:
            if ( v12 > 16 )
            {
              goto LABEL_xAB9C;
            }

LABEL_xAC22:
            if ( v4 )
            {
              goto LABEL_xAEB6;
            }

LABEL_xAC2A:
            v22 = *(_DWORD *)(a4 + 8);
            v16 = v12;
            v4 = v22;
            if ( v22 )
            {
              if ( Curl_pgrsUpdate(v22) )
              {
                v48 = *(_DWORD *)(a4 + 12);
                v4 = 42;
                v13 = -1;
                *(_BYTE *)(*(_DWORD *)(a4 + 8) + 493) = 1;
                if ( v48 <= 15 )
                {
                  v49 = 16;
                }
                else
                {
                  v49 = 17;
                }

                mstate(a4, v49);
                v16 = *(_DWORD *)(a4 + 12);
              }
              else
              {
                v4 = 0;
                v16 = *(_DWORD *)(a4 + 12);
              }
            }

            break;

          case 10u:
            v4 = Curl_protocol_doing(*(_DWORD *)(a4 + 8), &v79);
            if ( v4 )
            {
              goto LABEL_xAF3A;
            }

            if ( !v79 )
            {
              goto LABEL_xAFAC;
            }

            v33 = a4;
            v13 = -1;
            if ( *(_BYTE *)(*(_DWORD *)(a4 + 8) + 501) )
            {
              v34 = 11;
            }
            else
            {
              v34 = 12;
            }

            goto LABEL_xB240;

          case 11u:
            v4 = Curl_do_more(*(_DWORD *)(a4 + 8), &v81);
            if ( v4 )
            {
              goto LABEL_xAF3A;
            }

            if ( !v81 )
            {
              goto LABEL_xAFAC;
            }

            v13 = -1;
            if ( v81 == 1 )
            {
              v32 = 12;
            }
            else
            {
              v32 = 10;
            }

            mstate(a4, v32);
            goto LABEL_xADB8;

          case 12u:
            Curl_move_handle_from_send_to_recv_pipe(a4, *(_DWORD *)(a4 + 8));
            Curl_multi_process_pending_handles((_DWORD *)a1);
            v25 = *(_DWORD *)(a4 + 8);
            v20 = a4;
            if ( *(_DWORD *)(v25 + 548) == -1 && *(_DWORD *)(v25 + 552) == -1 )
            {
              v13 = -1;
              mstate(a4, 16);
              v12 = *(_DWORD *)(a4 + 12);
              v15 = 0;
              v16 = v12;
              goto LABEL_xAB98;
            }

            v21 = 13;

LABEL_xAC10:
            mstate(v20, v21);
            v12 = *(_DWORD *)(a4 + 12);
            v15 = 0;
            v13 = -1;
            v16 = v12;
            if ( v12 <= 16 )
            {
              goto LABEL_xAC22;
            }

            goto LABEL_xAB9C;

          case 13u:
            if ( !Curl_pipeline_checkget_read(a4, *(_DWORD *)(a4 + 8)) )
            {
              goto LABEL_xAC98;
            }

            v20 = a4;
            v21 = 14;
            goto LABEL_xAC10;

          case 14u:
            v15 = 0;
            v27 = (__int64 *)(a4 + 552);
            v26 = *(_QWORD *)(a4 + 552);
            ptr = nullptr;
            if ( v26 >= 1 && v26 < *(_QWORD *)(a4 + 1216) )
            {
              v71 = (_DWORD *)(a4 + 1216);
              mstate(a4, 15);
              v60 = *(_DWORD *)(a4 + 716);
            }
            else
            {
              v27 = (__int64 *)(a4 + 560);
              v28 = *(_QWORD *)(a4 + 560);
              if ( v28 < 1 || v28 >= *(_QWORD *)(a4 + 1208) )
              {
                v29 = Curl_readwrite(*(_DWORD *)(a4 + 8), a4, &v80);
                v30 = *(_DWORD *)(a4 + 304);
                v4 = v29;
                if ( (v30 & 1) == 0 )
                {
                  Curl_pipeline_leave_read(*(_DWORD *)(a4 + 8));
                  v30 = *(_DWORD *)(a4 + 304);
                }

                if ( (v30 & 2) == 0 )
                {
                  Curl_pipeline_leave_write(*(_DWORD *)(a4 + 8));
                }

                if ( (v80 || v4 == 56) && !Curl_retry_request(*(_DWORD *)(a4 + 8), &ptr) && ptr )
                {
                  v15 = 1;
                  v80 = 1;
                  goto LABEL_xB004;
                }

                if ( v4 )
                {
                  v31 = *(_DWORD *)(a4 + 8);
                  v15 = 0;
                  v13 = 0;
                  if ( (*(_DWORD *)(*(_DWORD *)(v31 + 536) + 64) & 2) == 0 )
                  {
                    *(_BYTE *)(v31 + 493) = 1;
                  }

                  Curl_posttransfer(a4);
                  Curl_done(a4 + 8);
                }
                else
                {
                  v15 = 0;
                  if ( v80 )
                  {
LABEL_xB004:
                    Curl_posttransfer(a4);
                    Curl_removeHandleFromPipeline(a4, *(_DWORD *)(*(_DWORD *)(a4 + 8) + 604));
                    v46 = **(_DWORD ****)(*(_DWORD *)(a4 + 8) + 604);
                    if ( v46 )
                    {
                      Curl_expire_latest(*v46, 1);
                    }

                    Curl_multi_process_pending_handles((_DWORD *)a1);
                    if ( *(_DWORD *)(a4 + 316) )
                    {
                      if ( v15 )
                      {
                        v47 = 2;
                      }
                      else
                      {
                        v47 = 3;
                        Curl_cfree(ptr);
                        v69 = *(void **)(a4 + 316);
                        *(_DWORD *)(a4 + 316) = 0;
                        ptr = v69;
                      }
                    }
                    else
                    {
                      if ( !v15 )
                      {
                        if ( *(_DWORD *)(a4 + 312) )
                        {
                          Curl_cfree(ptr);
                          v70 = *(void **)(a4 + 312);
                          *(_DWORD *)(a4 + 312) = 0;
                          ptr = v70;
                          v4 = Curl_follow(a4, v70, 1);
                          if ( v4 )
                          {
                            v15 = 1;
                          }
                          else
                          {
                            ptr = nullptr;
                          }
                        }
                        else
                        {
                          v4 = 0;
                        }

                        v13 = -1;
                        mstate(a4, 16);
                        goto LABEL_xAD82;
                      }

                      v47 = 2;
                    }

                    v4 = Curl_done(a4 + 8);
                    if ( v4 || (v4 = Curl_follow(a4, ptr, v47)) != 0 )
                    {
                      v15 = 0;
                      v13 = 0;
                    }
                    else
                    {
                      mstate(a4, 2);
                      v15 = 0;
                      ptr = nullptr;
                      v13 = -1;
                    }
                  }
                  else
                  {
                    v13 = 0;
                  }
                }

LABEL_xAD82:
                Curl_cfree(ptr);
                goto LABEL_xAD88;
              }

              v71 = (_DWORD *)(a4 + 1208);
              v15 = 0;
              mstate(a4, 15);
              v60 = *(_DWORD *)(a4 + 716);
            }

            v61 = *v27;
            if ( !v60 )
            {
              v60 = 16384;
            }

            v13 = 0;
            v72 = *(_QWORD *)v71;
            v62 = Curl_sleep_time(v61, HIDWORD(v61), *v71, v71[1], v60);
            Curl_expire_latest((_DWORD *)a4, v62);
            goto LABEL_xAD88;

          case 15u:
            v4 = 42;
            if ( !Curl_pgrsUpdate(*(_DWORD *)(a4 + 8)) )
            {
              v4 = Curl_speedcheck(a4, v74, v75);
            }

            v23 = *(_QWORD *)(a4 + 552);
            if ( !v23 || *(_QWORD *)(a4 + 1216) < v23 )
            {
              v24 = *(_QWORD *)(a4 + 560);
              if ( !v24 || *(_QWORD *)(a4 + 1208) < v24 )
              {
                mstate(a4, 14);
              }
            }

LABEL_xAC98:
            v12 = *(_DWORD *)(a4 + 12);
            v15 = 0;
            v13 = 0;
            v16 = v12;
            goto LABEL_xAB98;

          case 16u:
            v18 = *(_DWORD *)(a4 + 8);
            if ( v18 )
            {
              Curl_removeHandleFromPipeline(a4, *(_DWORD *)(v18 + 604));
              Curl_multi_process_pending_handles((_DWORD *)a1);
              v19 = Curl_done(a4 + 8);
              if ( !v4 )
              {
                v4 = v19;
              }

              if ( *(_DWORD *)(a4 + 8) )
              {
                *(_DWORD *)(a4 + 8) = 0;
              }
            }

            v20 = a4;
            if ( !*(_BYTE *)(a4 + 1044) || *(_DWORD *)(a4 + 34520) == 6 )
            {
              v21 = 17;
            }
            else
            {
              v21 = 0;
            }

            goto LABEL_xAC10;

          case 17u:
            v15 = 0;
            *(_DWORD *)(a4 + 8) = 0;
            Curl_expire((_DWORD *)a4, 0);
            v12 = *(_DWORD *)(a4 + 12);
            v13 = 0;
            v16 = v12;
            goto LABEL_xAB98;

          case 18u:
            *(_DWORD *)(a4 + 16) = v4;
            return 0;

          default:
            return 4;
        }

        goto LABEL_xAB9C;
      }

      v50 = *(_DWORD *)(a4 + 12);
      if ( v50 == 3 )
      {
        v63 = curlx_tvdiff(v74, v75, *(_DWORD *)(a4 + 1280), *(_DWORD *)(a4 + 1284));
        Curl_failf(a4, "Resolving timed out after %ld milliseconds", v63);
      }

      else if ( v50 == 4 )
      {
        v64 = curlx_tvdiff(v74, v75, *(_DWORD *)(a4 + 1280), *(_DWORD *)(a4 + 1284));
        Curl_failf(a4, "Connection timed out after %ld milliseconds", v64);
      }
      else
      {
        v51 = *(_QWORD *)(a4 + 80);
        v52 = HIDWORD(v51) == -1;
        if ( HIDWORD(v51) == -1 )
        {
          v52 = (_DWORD)v51 == -1;
        }

        if ( v52 )
        {
          v59 = curlx_tvdiff(v74, v75, *(_DWORD *)(a4 + 1280), *(_DWORD *)(a4 + 1284));
          Curl_failf(
            a4,
            "Operation timed out after %ld milliseconds with %lld bytes received",
            v59,
            *(_QWORD *)(a4 + 112));
        }
        else
        {
          v53 = curlx_tvdiff(
                  *(_DWORD *)(a4 + 144),
                  *(_DWORD *)(a4 + 148),
                  *(_DWORD *)(a4 + 1280),
                  *(_DWORD *)(a4 + 1284));
          Curl_failf(
            a4,
            "Operation timed out after %ld milliseconds with %lld out of %lld bytes received",
            v53,
            *(_QWORD *)(a4 + 112),
            *(_QWORD *)(a4 + 80));
        }
      }

      v55 = *(_DWORD *)(a4 + 12);
      v4 = 28;
      v56 = v55 > 9;
      if ( v55 <= 9 )
      {
        v15 = 0;
      }
      else
      {
        v54 = *(_DWORD *)(a4 + 8);
        LOBYTE(v55) = 1;
        v15 = 1;
      }

      if ( v56 )
      {
        *(_BYTE *)(v54 + 493) = v55;
      }

      Curl_done(a4 + 8);

LABEL_xAEAC:
      v16 = *(_DWORD *)(a4 + 12);
      v13 = 0;
      if ( v16 <= 16 )
      {
LABEL_xAEB6:
        *v9 = 0;
        Curl_multi_process_pending_handles((_DWORD *)a1);
        v41 = *(_DWORD *)(a4 + 8);
        if ( v41 )
        {
          Curl_pipeline_leave_write(v41);
          Curl_pipeline_leave_read(*(_DWORD *)(a4 + 8));
          Curl_removeHandleFromPipeline(a4, *(_DWORD *)(*(_DWORD *)(a4 + 8) + 600));
          Curl_removeHandleFromPipeline(a4, *(_DWORD *)(*(_DWORD *)(a4 + 8) + 604));
          if ( v15 )
          {
            Curl_disconnect(*(_DWORD *)(a4 + 8), v4 == 28);
            *(_DWORD *)(a4 + 8) = 0;
          }
        }

        else if ( *(_DWORD *)(a4 + 12) == 2 )
        {
          Curl_posttransfer(a4);
        }

        mstate(a4, 17);
        v16 = *(_DWORD *)(a4 + 12);
      }

LABEL_xAB9C:
      if ( v16 == 17 )
      {
        *(_DWORD *)(a4 + 28) = v4;
        v17 = *(_DWORD *)(a1 + 20);
        *(_DWORD *)(a4 + 24) = a4;
        *(_DWORD *)(a4 + 20) = 1;
        if ( Curl_llist_insert_next(v17, *(_DWORD *)(v17 + 4), a4 + 20) )
        {
          v7 = 0;
        }
        else
        {
          v7 = 3;
        }

        mstate(a4, 18);
        goto LABEL_xAB3E;
      }

LABEL_xAB38:
      if ( v13 != -1 )
      {
        v7 = 0;

LABEL_xAB3E:
        if ( !*(_BYTE *)(a1 + 100) )
        {
          *(_DWORD *)(a4 + 16) = v4;
          return v7;
        }
      }
    }
  }

  return 2;
}
