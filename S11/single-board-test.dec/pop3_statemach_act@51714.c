int __fastcall pop3_statemach_act(int *a1)
{
  int v1; // r3
  int *v3; // r7
  int v4; // r8
  int v5; // r6
  int v6; // r5
  int v7; // r3
  void *v8; // r0
  int v9; // r0
  int v10; // r3
  int v12; // r5
  int v13; // r0
  const char *v14; // r2
  int v15; // r1
  int v16; // r5
  int v17; // r3
  int v18; // r0
  int v19; // r9
  size_t v20; // r0
  int v21; // r5
  size_t v22; // r0
  int v23; // r3
  unsigned __int8 *v24; // r0
  size_t v25; // r11
  int v26; // r3
  bool v27; // zf
  int v28; // r5
  unsigned __int8 *v29; // r2
  int v30; // r3
  int v31; // t1
  unsigned __int8 *v32; // r9
  int v33; // r0
  int v34; // r9
  size_t v35; // r11
  void *v36; // r0
  size_t v37; // [sp+14h] [bp-18h]
  int v38; // [sp+18h] [bp-14h] BYREF
  _DWORD v39[2]; // [sp+1Ch] [bp-10h] BYREF
  int v40; // [sp+24h] [bp-8h] BYREF

  v1 = a1[254];
  v3 = a1 + 240;
  v4 = a1[85];
  v39[0] = 0;
  if ( v1 == 4 )
  {
    return pop3_perform_upgrade_tls((int)a1);
  }

  if ( a1[246] )
  {
    return Curl_pp_flushsend(a1 + 240);
  }

  while ( 1 )
  {
    v5 = Curl_pp_readresp(v4, v3, &v38, v39);
    if ( v5 || !v38 )
    {
      return v5;
    }

    v6 = a1[254];
    switch ( v6 )
    {
      case 1:
        v21 = *a1;
        v22 = strlen((const char *)(*a1 + 1436));
        if ( v38 != 43 )
        {
          Curl_failf(v21, "Got unexpected pop3-server response");
          return 8;
        }

        if ( v22 <= 3 || *(_BYTE *)(v21 + v22 + 1434) != 62 || v22 - 2 <= 3 )
        {
          goto LABEL_x193E;
        }

        v34 = 3;
        if ( *(_BYTE *)(v21 + 1439) == 60 )
        {
          goto LABEL_x1AF0;
        }

        while ( 1 )
        {
          if ( ++v34 == v22 - 2 )
          {
            goto LABEL_x193E;
          }

          if ( *(_BYTE *)(v21 + v34 + 1436) == 60 )
          {
LABEL_x1AF0:
            v35 = v22 - v34 - 1;
            if ( v22 - v34 != 1 )
            {
              v36 = Curl_ccalloc(1u, v22 - v34);
              a1[266] = (int)v36;
              if ( v36 )
              {
                memcpy(v36, (const void *)(v21 + v34 + 1436), v35);
                *(_BYTE *)(a1[266] + v35) = 0;
                a1[264] |= 2u;
              }
            }

LABEL_x193E:
            a1[260] = 0;
            a1[262] = 0;
            *((_BYTE *)a1 + 1068) = 0;
            v9 = Curl_pp_sendf(v3, "%s", "CAPA");
            if ( v9 )
            {
              return v9;
            }

            a1[254] = 2;
            goto LABEL_x18C0;
          }
        }

      case 2:
        v19 = *a1;
        v20 = strlen((const char *)(*a1 + 1436));
        if ( v38 == 42 )
        {
          if ( v20 > 3 )
          {
            v37 = v20;
            if ( !memcmp((const void *)(v19 + 1436), "STLS", 4u) )
            {
              *((_BYTE *)a1 + 1068) = 1;
            }

            else if ( !memcmp((const void *)(v19 + 1436), "USER", 4u) )
            {
              a1[264] |= 1u;
            }

            else if ( v37 != 4 )
            {
              v24 = (unsigned __int8 *)memcmp((const void *)(v19 + 1436), "SASL ", 5u);
              if ( !v24 )
              {
                v25 = v37 - 5;
                if ( v37 != 5 )
                {
                  v24 = (unsigned __int8 *)(v19 + 1441);
                }

                a1[264] |= 4u;
                if ( v37 != 5 )
                {
                  do
                  {
                    while ( 1 )
                    {
                      v26 = *v24;
                      v27 = v26 == 32;
                      if ( v26 != 32 )
                      {
                        v27 = v26 == 9;
                      }

                      if ( !v27 )
                      {
                        v28 = 0;
                        if ( v26 != 13 && v26 != 10 )
                        {
                          break;
                        }
                      }

                      --v25;
                      ++v24;
                      if ( !v25 )
                      {
                        goto LABEL_x18B8;
                      }
                    }

                    if ( v25 )
                    {
                      v29 = v24 + 1;
                      while ( 1 )
                      {
                        ++v28;
                        v32 = v29;
                        if ( v28 == v25 )
                        {
                          break;
                        }

                        v31 = *v29++;
                        v30 = v31;
                        if ( v31 == 32 || v30 == 9 || v30 == 13 || v30 == 10 )
                        {
                          goto LABEL_x19FE;
                        }
                      }

                      v32 = &v24[v28];
                    }
                    else
                    {
                      v32 = v24;
                      v28 = 0;
                    }

LABEL_x19FE:
                    v33 = Curl_sasl_decode_mech(v24);
                    if ( v33 )
                    {
                      if ( v28 == v39[1] )
                      {
                        a1[260] |= v33;
                      }
                    }

                    v25 -= v28;
                    v24 = v32;
                  }
                  while ( v25 );

                  goto LABEL_x18B8;
                }
              }
            }
          }

          goto LABEL_x18BC;
        }

        if ( v38 != 43 )
        {
          a1[264] |= 1u;
          v9 = pop3_perform_authentication((int)a1);
          goto LABEL_x18B4;
        }

        v23 = *(_DWORD *)(v19 + 792);
        if ( !v23 || *((_BYTE *)a1 + 376) )
        {
          goto LABEL_x191C;
        }

        if ( !*((_BYTE *)a1 + 1068) )
        {
          if ( v23 != 1 )
          {
            Curl_failf(v19, "STLS not supported.");
            return 64;
          }

LABEL_x191C:
          v9 = pop3_perform_authentication((int)a1);

LABEL_x18B4:
          if ( v9 )
          {
            return v9;
          }

LABEL_x18B8:
          v6 = a1[254];

LABEL_x18BC:
          if ( !v6 )
          {
            return v5;
          }

          goto LABEL_x18C0;
        }

        v9 = Curl_pp_sendf(v3, "%s", "STLS");
        if ( v9 )
        {
          return v9;
        }

        a1[254] = 3;

LABEL_x18C0:
        if ( !Curl_pp_moredata(v3, v15) )
        {
          return v5;
        }

        break;

      case 3:
        v18 = *a1;
        if ( v38 == 43 )
        {
          v9 = pop3_perform_upgrade_tls((int)a1);
          goto LABEL_x18B4;
        }

        if ( *(_DWORD *)(v18 + 792) == 1 )
        {
          goto LABEL_x191C;
        }

        Curl_failf(v18, "STARTTLS denied. %c", v38);
        return 64;

      case 5:
        v16 = *a1;
        v9 = Curl_sasl_continue(a1 + 258, a1, v38, &v40);
        if ( v9 )
        {
          return v9;
        }

        if ( v40 )
        {
          if ( v40 == 2 )
          {
            a1[254] = 0;
            return v5;
          }

          goto LABEL_x18B8;
        }

        v17 = a1[264] & a1[265];
        if ( (v17 & 2) == 0 )
        {
          if ( (v17 & 1) != 0 )
          {
            v9 = pop3_perform_user((int)a1);
            goto LABEL_x18B4;
          }

          Curl_failf(v16, "Authentication cancelled", v17 << 30);
          return 67;
        }

        v10 = *((unsigned __int8 *)a1 + 497);
        if ( *((_BYTE *)a1 + 497) )
        {
          v9 = pop3_perform_apop_part_11((int)a1);
          goto LABEL_x18B4;
        }

LABEL_x17CA:
        a1[254] = v10;
        return v5;

      case 6:
        if ( v38 == 43 )
        {
          goto LABEL_x17C8;
        }

        Curl_failf(*a1, "Authentication failed: %d", v38);
        return 67;

      case 7:
        v13 = *a1;
        if ( v38 != 43 )
        {
          goto LABEL_x17F2;
        }

        v14 = (const char *)a1[73];
        if ( !v14 )
        {
          v14 = &ptr;
        }

        v9 = Curl_pp_sendf(v3, "PASS %s", v14, &ptr);
        if ( v9 )
        {
          return v9;
        }

        a1[254] = 8;
        goto LABEL_x18C0;

      case 8:
        v13 = *a1;
        if ( v38 == 43 )
        {
          goto LABEL_x17C8;
        }

LABEL_x17F2:
        Curl_failf(v13, "Access denied. %c", v38);
        return 67;

      case 9:
        v12 = *a1;
        if ( v38 != 43 )
        {
          v9 = 56;
          a1[254] = 0;
          return v9;
        }

        v7 = **(_DWORD **)(*a1 + 332);
        a1[256] = 2;
        a1[257] = 2;
        if ( !v7 )
        {
          Curl_setup_transfer(a1, nullptr, -1, 0, 0, (int *)4294967295, 0);
          v8 = (void *)a1[240];
          if ( v8 )
          {
            if ( !*(_BYTE *)(v12 + 775) )
            {
              v9 = Curl_pop3_write(a1, a1[240], a1[241]);
              if ( v9 )
              {
                return v9;
              }

              v8 = (void *)a1[240];
            }

            Curl_cfree(v8);
            a1[240] = 0;
            a1[241] = 0;
          }
        }

LABEL_x17C8:
        v10 = 0;
        goto LABEL_x17CA;

      default:
        goto LABEL_x17C8;
    }
  }
}
