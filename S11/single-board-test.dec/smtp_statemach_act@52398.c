int __fastcall smtp_statemach_act(int a1)
{
  int v1; // r3
  int v3; // r7
  int v4; // r8
  int v5; // r9
  int v6; // r1
  int v7; // r6
  int v8; // r3
  unsigned int v9; // r5
  int v10; // r0
  int v11; // r0
  int v13; // r3
  int v14; // r3
  int v15; // r2
  int v16; // r11
  int v17; // r10
  size_t v18; // r0
  char *v19; // r2
  bool v20; // zf
  unsigned int v21; // r2
  int v22; // r5
  int v23; // r0
  int v24; // r10
  size_t v25; // r0
  size_t v26; // r3
  bool v27; // cc
  unsigned int v28; // r5
  void *v29; // r12
  int v30; // r0
  size_t v31; // r11
  size_t v32; // r3
  unsigned __int8 *v33; // r0
  int v34; // r2
  bool v35; // zf
  int v36; // r5
  unsigned __int8 *v37; // r1
  int v38; // r2
  int v39; // t1
  unsigned __int8 *v40; // r11
  int v41; // r0
  int v42; // r3
  size_t v43; // [sp+14h] [bp-20h]
  size_t v44; // [sp+14h] [bp-20h]
  size_t v45; // [sp+14h] [bp-20h]
  void *s1; // [sp+18h] [bp-1Ch]
  _BOOL4 v47; // [sp+1Ch] [bp-18h]
  unsigned int v48; // [sp+20h] [bp-14h] BYREF
  _DWORD v49[2]; // [sp+24h] [bp-10h] BYREF
  int v50; // [sp+2Ch] [bp-8h] BYREF

  v1 = *(_DWORD *)(a1 + 1016);
  v3 = a1 + 960;
  v4 = *(_DWORD *)(a1 + 340);
  v5 = *(_DWORD *)a1;
  v49[0] = 0;
  if ( v1 == 5 )
  {
    return smtp_perform_upgrade_tls(a1);
  }

  if ( *(_DWORD *)(a1 + 984) )
  {
    return Curl_pp_flushsend(a1 + 960);
  }

  while ( 2 )
  {
    v7 = Curl_pp_readresp(v4, v3, &v48, v49);
    if ( v7 )
    {
      return v7;
    }

    v8 = *(_DWORD *)(a1 + 1016);
    if ( v8 == 12 )
    {
      if ( v48 )
      {
LABEL_x259C:
        *(_DWORD *)(a1 + 1016) = 0;
      }

      return v7;
    }

    v9 = v48;
    if ( v48 != 1 )
    {
      *(_DWORD *)(v5 + 34548) = v48;
      if ( !v9 )
      {
        return v7;
      }
    }

    switch ( v8 )
    {
      case 1:
        if ( v9 - 200 > 99 )
        {
          Curl_failf(*(_DWORD *)a1, "Got unexpected smtp-server response: %d", v9);
          return 8;
        }

        *(_DWORD *)(a1 + 1036) = 0;
        *(_DWORD *)(a1 + 1044) = 0;
        *(_BYTE *)(a1 + 1052) = 0;
        *(_BYTE *)(a1 + 1054) = 0;
        v11 = Curl_pp_sendf(v3, "EHLO %s", *(const char **)(a1 + 1024));
        if ( v11 )
        {
          return v11;
        }

        *(_DWORD *)(a1 + 1016) = 2;
        goto LABEL_x2440;

      case 2:
        v24 = *(_DWORD *)a1;
        v47 = v9 != 1;
        v25 = strlen((const char *)(*(_DWORD *)a1 + 1436));
        v26 = v25;
        v27 = v9 > 1;
        if ( v9 != 1 )
        {
          v27 = v9 - 200 > 99;
        }

        if ( v27 )
        {
          if ( *(_DWORD *)(v24 + 792) > 1u && !*(_BYTE *)(a1 + 376) )
          {
            Curl_failf(v24, "Remote access denied: %d", v9);
            return 9;
          }

          *(_DWORD *)(a1 + 1044) = 0;
          v11 = Curl_pp_sendf(v3, "HELO %s", *(const char **)(a1 + 1024));
          if ( v11 )
          {
            return v11;
          }

          *(_DWORD *)(a1 + 1016) = 3;

LABEL_x2440:
          if ( !*(_DWORD *)(a1 + 1016) || !Curl_pp_moredata(v3, v6) )
          {
            return v7;
          }

          continue;
        }

        v28 = v25 - 4;
        v29 = (void *)(v24 + 1440);
        if ( v25 - 4 <= 7 )
        {
          if ( v28 > 3 )
          {
            goto LABEL_x2644;
          }
        }
        else
        {
          v43 = v25;
          v30 = memcmp((const void *)(v24 + 1440), "STARTTLS", 8u);
          v26 = v43;
          v29 = (void *)(v24 + 1440);
          if ( !v30 )
          {
            *(_BYTE *)(a1 + 1052) = 1;
            goto LABEL_x2734;
          }

LABEL_x2644:
          v44 = v26;
          s1 = v29;
          if ( !memcmp(v29, "SIZE", 4u) )
          {
            *(_BYTE *)(a1 + 1053) = 1;
          }

          else if ( v28 > 4 && !memcmp(s1, "AUTH ", 5u) )
          {
            v32 = v44 - 9;
            *(_BYTE *)(a1 + 1054) = 1;
            if ( v44 != 9 )
            {
              v33 = (unsigned __int8 *)(v24 + 1445);
              do
              {
                while ( 1 )
                {
                  v34 = *v33;
                  v35 = v34 == 32;
                  if ( v34 != 32 )
                  {
                    v35 = v34 == 9;
                  }

                  if ( !v35 )
                  {
                    v36 = 0;
                    if ( v34 != 13 && v34 != 10 )
                    {
                      break;
                    }
                  }

                  --v32;
                  ++v33;
                  if ( !v32 )
                  {
                    goto LABEL_x2734;
                  }
                }

                if ( v32 )
                {
                  v37 = v33 + 1;
                  while ( 1 )
                  {
                    ++v36;
                    v40 = v37;
                    if ( v36 == v32 )
                    {
                      break;
                    }

                    v39 = *v37++;
                    v38 = v39;
                    if ( v39 == 32 || v38 == 9 || v38 == 13 || v38 == 10 )
                    {
                      goto LABEL_x2700;
                    }
                  }

                  v40 = &v33[v36];
                }
                else
                {
                  v40 = v33;
                  v36 = 0;
                }

LABEL_x2700:
                v45 = v32;
                v41 = Curl_sasl_decode_mech(v33);
                if ( v41 )
                {
                  if ( v36 == v49[1] )
                  {
                    *(_DWORD *)(a1 + 1036) |= v41;
                  }
                }

                v32 = v45 - v36;
                v33 = v40;
              }
              while ( v45 != v36 );
            }
          }
        }

LABEL_x2734:
        if ( !v47 )
        {
          goto LABEL_x2440;
        }

        v42 = *(_DWORD *)(v24 + 792);
        if ( !v42 || *(_BYTE *)(a1 + 376) )
        {
          goto LABEL_x2748;
        }

        if ( *(_BYTE *)(a1 + 1052) )
        {
          v11 = Curl_pp_sendf(v3, "%s", "STARTTLS");
          if ( v11 )
          {
            return v11;
          }

          *(_DWORD *)(a1 + 1016) = 4;
          goto LABEL_x2440;
        }

        if ( v42 == 1 )
        {
LABEL_x2748:
          v11 = smtp_perform_authentication(a1);

LABEL_x243C:
          if ( v11 )
          {
            return v11;
          }

          goto LABEL_x2440;
        }

        Curl_failf(v24, "STARTTLS not supported.");
        return 64;

      case 3:
        if ( v9 - 200 > 99 )
        {
          Curl_failf(*(_DWORD *)a1, "Remote access denied: %d", v9);
          return 9;
        }

        *(_DWORD *)(a1 + 1016) = 0;
        goto LABEL_x2440;

      case 4:
        v23 = *(_DWORD *)a1;
        if ( v9 == 220 )
        {
          v11 = smtp_perform_upgrade_tls(a1);
          goto LABEL_x243C;
        }

        if ( *(_DWORD *)(v23 + 792) != 1 )
        {
          Curl_failf(v23, "STARTTLS denied. %c", v9);
          return 64;
        }

        goto LABEL_x2748;

      case 6:
        v21 = v9;
        v22 = *(_DWORD *)a1;
        v11 = Curl_sasl_continue(a1 + 1028, a1, v21, &v50);
        if ( v11 )
        {
          return v11;
        }

        if ( !v50 )
        {
          Curl_failf(v22, "Authentication cancelled");
          return 67;
        }

        if ( v50 == 2 )
        {
          *(_DWORD *)(a1 + 1016) = 0;
        }

        goto LABEL_x2440;

      case 7:
        v16 = *(_DWORD *)a1;
        v17 = *(_DWORD *)(*(_DWORD *)a1 + 332);
        v18 = strlen((const char *)(*(_DWORD *)a1 + 1436));
        v19 = (char *)(*(_DWORD *)a1 + 1436);
        if ( *(_DWORD *)(v17 + 8) )
        {
          if ( v9 - 200 > 99 )
          {
            v20 = v9 == 1;
            if ( v9 != 1 )
            {
              v20 = v9 == 553;
            }

            if ( !v20 )
            {
              goto LABEL_x24C0;
            }
          }
        }

        else if ( v9 - 200 > 99 && v9 != 1 )
        {
LABEL_x24C0:
          Curl_failf(v16, "Command failed: %d", v9);
          return 56;
        }

        if ( *(_BYTE *)(v16 + 775) )
        {
          v11 = 0;
        }
        else
        {
          v31 = v16 + v18;
          *(_BYTE *)(v31 + 1436) = 10;
          v11 = Curl_client_write((int *)a1, 1, v19, v18 + 1);
          *(_BYTE *)(v31 + 1436) = 0;
        }

        if ( v9 != 1 )
        {
          v13 = *(_DWORD *)(v17 + 8);
          if ( v13 && (v13 = *(_DWORD *)(v13 + 4), (*(_DWORD *)(v17 + 8) = v13) != 0) )
          {
            v11 = smtp_perform_command((int *)a1);
          }
          else
          {
LABEL_x2438:
            *(_DWORD *)(a1 + 1016) = v13;
          }
        }

        goto LABEL_x243C;

      case 8:
        if ( v9 - 200 <= 99 )
        {
          goto LABEL_x2470;
        }

        Curl_failf(*(_DWORD *)a1, "MAIL failed: %d", v9);
        return 55;

      case 9:
        v14 = *(_DWORD *)(*(_DWORD *)a1 + 332);
        if ( v9 - 200 > 99 )
        {
          Curl_failf(*(_DWORD *)a1, "RCPT failed: %d", v9);
          return 55;
        }

        v15 = *(_DWORD *)(*(_DWORD *)(v14 + 8) + 4);
        *(_DWORD *)(v14 + 8) = v15;
        if ( v15 )
        {
LABEL_x2470:
          v11 = smtp_perform_rcpt_to((int *)a1);
          goto LABEL_x243C;
        }

        v11 = Curl_pp_sendf(v3, "%s", "DATA");
        if ( v11 )
        {
          return v11;
        }

        *(_DWORD *)(a1 + 1016) = 10;
        goto LABEL_x2440;

      case 10:
        v10 = *(_DWORD *)a1;
        if ( v9 != 354 )
        {
          Curl_failf(v10, "DATA failed: %d", v9);
          return 55;
        }

        Curl_pgrsSetUploadSize(v10, *(_QWORD *)(v10 + 34480));
        Curl_setup_transfer((int *)a1, (int *)4294967295, -1, 0, 0, nullptr, 0);
        *(_DWORD *)(a1 + 1016) = 0;
        goto LABEL_x2440;

      case 11:
        v13 = 0;
        if ( v9 == 250 )
        {
          v11 = 0;
        }
        else
        {
          v11 = 56;
        }

        goto LABEL_x2438;

      default:
        goto LABEL_x259C;
    }
  }
}
