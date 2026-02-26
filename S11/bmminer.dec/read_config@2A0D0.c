char *read_config()
{
  FILE *v0; // r4
  char *result; // r0
  char *v2; // r0
  int v3; // r1
  int v4; // r2
  char *v5; // r0
  int v6; // r3
  char v7; // t1
  int v8; // t1
  bool v9; // zf
  char *v10; // r0
  char *v11; // r0
  char *v12; // r0
  char *v13; // r0
  char *v14; // r0
  char *v15; // r0
  char *v16; // r0
  char *v17; // r0
  char *v18; // r0
  char *v19; // r0
  char *v20; // r0
  char *v21; // r0
  char *v22; // r0
  char *v23; // r0
  char *v24; // r0
  char *v25; // r0
  char *v26; // r0
  char *v27; // r0
  char *v28; // r0
  char *v29; // r0
  char *v30; // r0
  char *v31; // r0
  char *v32; // r0
  char *v33; // r0
  char *v34; // r0
  char *v35; // r0
  char *v36; // r0
  char *v37; // r0
  char *v38; // r0
  char *v39; // r0
  char *v40; // r0
  char *v41; // r0
  char *v42; // r0
  char *v43; // r0
  char *v44; // r0
  char *v45; // r0
  char *v46; // r0
  char *v47; // r0
  char *v48; // r0
  char *v49; // r0
  char *v50; // r0
  int v51; // r3
  char *v52; // r0
  char *v53; // r0
  char *v54; // r0
  char *v55; // r0
  char *v56; // r0
  char *v57; // r0
  char *v58; // r0
  char *v59; // r0
  const char *v60; // r9
  int v61; // r3
  int v62; // [sp+0h] [bp-40Ch] BYREF
  int v63; // [sp+4h] [bp-408h] BYREF
  char s[1028]; // [sp+8h] [bp-404h] BYREF

  memset(s, 0, 1024u);
  v62 = 0;
  v63 = 0;
  v0 = fopen("/etc/config/Config.ini", "r");

LABEL_xA11C:
  while ( 1 )
  {
    result = fgets(s, 1023, v0);
    if ( !result )
    {
      break;
    }

    while ( s[0] != 35 && s[1] != 35 )
    {
      v2 = strstr(s, "TestDir=");
      if ( !v2 )
      {
        v10 = strstr(s, "DataCount=");
        if ( v10 )
        {
          sscanf(v10 + 10, "%d", &dword_2F458C);
        }
        else
        {
          v11 = strstr(s, "PassCount1=");
          if ( v11 )
          {
            sscanf(v11 + 11, "%d", &dword_2F4590);
          }
          else
          {
            v12 = strstr(s, "PassCount2=");
            if ( v12 )
            {
              sscanf(v12 + 11, "%d", &dword_2F4594);
            }
            else
            {
              v13 = strstr(s, "PassCount3=");
              if ( v13 )
              {
                sscanf(v13 + 11, "%d", &dword_2F4598);
              }
              else
              {
                v14 = strstr(s, "Freq=");
                if ( v14 )
                {
                  sscanf(v14 + 5, "%d", &dword_2F459C);
                  dword_2F4648 = 0;
                }
                else
                {
                  v15 = strstr(s, "freq_e=");
                  if ( v15 )
                  {
                    sscanf(v15 + 7, "%d", &dword_2F4638);
                  }
                  else
                  {
                    v16 = strstr(s, "UseConfigVol=");
                    if ( v16 )
                    {
                      sscanf(v16 + 13, "%d", &dword_2F464C);
                    }
                    else
                    {
                      v17 = strstr(s, "freq_m=");
                      if ( v17 )
                      {
                        sscanf(v17 + 7, "%d", &dword_2F463C);
                      }
                      else
                      {
                        v18 = strstr(s, "freq_a=");
                        if ( v18 )
                        {
                          sscanf(v18 + 7, "%d", &dword_2F4640);
                        }
                        else
                        {
                          v19 = strstr(s, "freq_t=");
                          if ( v19 )
                          {
                            sscanf(v19 + 7, "%d", &dword_2F4644);
                          }

                          else if ( !strstr(s, "force_freq=") )
                          {
                            v20 = strstr(s, "Timeout=");
                            if ( v20 )
                            {
                              sscanf(v20 + 8, "%d", &dword_2F45A0);
                            }
                            else
                            {
                              v21 = strstr(s, "UseFreqPIC=");
                              if ( v21 )
                              {
                                sscanf(v21 + 11, "%d", &unk_2F45BC);
                              }
                              else
                              {
                                v22 = strstr(s, "TestMode=");
                                if ( v22 )
                                {
                                  sscanf(v22 + 9, "%d", &dword_2F45C0);
                                }
                                else
                                {
                                  v23 = strstr(s, "CheckChain=");
                                  if ( v23 )
                                  {
                                    sscanf(v23 + 11, "%d", &dword_2F45C4);
                                  }
                                  else
                                  {
                                    v24 = strstr(s, "CommandMode=");
                                    if ( v24 )
                                    {
                                      sscanf(v24 + 12, "%d", &dword_2F45C8);
                                    }
                                    else
                                    {
                                      v25 = strstr(s, "ValidNonce1=");
                                      if ( v25 )
                                      {
                                        sscanf(v25 + 12, "%d", &dword_2F45D0);
                                      }
                                      else
                                      {
                                        v26 = strstr(s, "ValidNonce2=");
                                        if ( v26 )
                                        {
                                          sscanf(v26 + 12, "%d", &dword_2F45D4);
                                        }
                                        else
                                        {
                                          v27 = strstr(s, "ValidNonce3=");
                                          if ( v27 )
                                          {
                                            sscanf(v27 + 12, "%d", &dword_2F45D8);
                                          }
                                          else
                                          {
                                            v28 = strstr(s, "Pic_VOLTAGE=");
                                            if ( v28 )
                                            {
                                              sscanf(v28 + 12, "%d", &dword_2F45DC);
                                            }
                                            else
                                            {
                                              v29 = strstr(s, "Voltage1=");
                                              if ( v29 )
                                              {
                                                sscanf(v29 + 9, "%d", &dword_2F45E0);
                                              }
                                              else
                                              {
                                                v30 = strstr(s, "Voltage2=");
                                                if ( v30 )
                                                {
                                                  sscanf(v30 + 9, "%d", &dword_2F45E4);
                                                }
                                                else
                                                {
                                                  v31 = strstr(s, "Voltage3=");
                                                  if ( v31 )
                                                  {
                                                    sscanf(v31 + 9, "%d", &dword_2F45E8);
                                                  }
                                                  else
                                                  {
                                                    v32 = strstr(s, "final_voltage1=");
                                                    if ( v32 )
                                                    {
                                                      sscanf(v32 + 15, "%ud", &unk_2F45EC);
                                                    }
                                                    else
                                                    {
                                                      v33 = strstr(s, "final_voltage2=");
                                                      if ( v33 )
                                                      {
                                                        sscanf(v33 + 15, "%ud", &unk_2F45F0);
                                                      }
                                                      else
                                                      {
                                                        v34 = strstr(s, "final_voltage3=");
                                                        if ( v34 )
                                                        {
                                                          sscanf(v34 + 15, "%ud", &unk_2F45F4);
                                                        }
                                                        else
                                                        {
                                                          v35 = strstr(s, "freq_gap=");
                                                          if ( v35 )
                                                          {
                                                            sscanf(v35 + 9, "%ud", &unk_2F45F8);
                                                          }
                                                          else
                                                          {
                                                            v36 = strstr(s, "OpenCoreGap=");
                                                            if ( v36 )
                                                            {
                                                              sscanf(v36 + 12, "%d", &dword_2F45FC);
                                                            }
                                                            else
                                                            {
                                                              v37 = strstr(s, "CheckTemp=");
                                                              if ( v37 )
                                                              {
                                                                sscanf(v37 + 10, "%d", &dword_2F4600);
                                                              }
                                                              else
                                                              {
                                                                v38 = strstr(s, "IICPic=");
                                                                if ( v38 )
                                                                {
                                                                  sscanf(v38 + 7, "%d", &dword_2F4604);
                                                                }
                                                                else
                                                                {
                                                                  v39 = strstr(s, "Open_Core_Num1=");
                                                                  if ( v39 )
                                                                  {
                                                                    sscanf(v39 + 15, "%ud", &dword_2F4608);
                                                                  }
                                                                  else
                                                                  {
                                                                    v40 = strstr(s, "Open_Core_Num2=");
                                                                    if ( v40 )
                                                                    {
                                                                      sscanf(v40 + 15, "%ud", &dword_2F460C);
                                                                    }
                                                                    else
                                                                    {
                                                                      v41 = strstr(s, "Open_Core_Num3=");
                                                                      if ( v41 )
                                                                      {
                                                                        sscanf(v41 + 15, "%ud", &dword_2F4610);
                                                                      }
                                                                      else
                                                                      {
                                                                        v42 = strstr(s, "Open_Core_Num4=");
                                                                        if ( v42 )
                                                                        {
                                                                          sscanf(v42 + 15, "%ud", &dword_2F4614);
                                                                        }
                                                                        else
                                                                        {
                                                                          v43 = strstr(s, "DAC=");
                                                                          if ( v43 )
                                                                          {
                                                                            sscanf(v43 + 4, "%ud", &dword_2F4618);
                                                                          }
                                                                          else
                                                                          {
                                                                            v44 = strstr(s, "GetTempFrom=");
                                                                            if ( v44 )
                                                                            {
                                                                              sscanf(v44 + 12, "%ud", &dword_2F461C);
                                                                            }
                                                                            else
                                                                            {
                                                                              v45 = strstr(s, "TempSel=");
                                                                              if ( v45 )
                                                                              {
                                                                                sscanf(v45 + 8, "%ud", &dword_2F4620);
                                                                              }
                                                                              else
                                                                              {
                                                                                v46 = strstr(s, "TempSensor1=");
                                                                                if ( v46 )
                                                                                {
                                                                                  sscanf(v46 + 12, "%ud", &dword_2F4624);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v47 = strstr(s, "TempSensor2=");
                                                                                  if ( v47 )
                                                                                  {
                                                                                    sscanf(
                                                                                      v47 + 12,
                                                                                      "%ud",
                                                                                      &dword_2F4628);
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v48 = strstr(s, "TempSensor3=");
                                                                                    if ( v48 )
                                                                                    {
                                                                                      sscanf(
                                                                                        v48 + 12,
                                                                                        "%ud",
                                                                                        &dword_2F462C);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v49 = strstr(s, "TempSensor4=");
                                                                                      if ( v49 )
                                                                                      {
                                                                                        sscanf(
                                                                                          v49 + 12,
                                                                                          "%ud",
                                                                                          &dword_2F4630);
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v50 = strstr(
                                                                                                s,
                                                                                                "DefaultTempOffset=");
                                                                                        if ( v50 )
                                                                                        {
                                                                                          sscanf(v50 + 18, "%d", &v62);
                                                                                          v51 = v62;
                                                                                          if ( v62 >= 0 )
                                                                                          {
                                                                                            byte_2F4634 = v62;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v51 = -v62;
                                                                                          }

                                                                                          if ( v62 < 0 )
                                                                                          {
                                                                                            v62 = v51;
                                                                                            byte_2F4634 = -(char)v51;
                                                                                          }
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v52 = strstr(s, "year=");
                                                                                          if ( v52 )
                                                                                          {
                                                                                            sscanf(
                                                                                              v52 + 5,
                                                                                              "%d",
                                                                                              &dword_2F4658);
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v53 = strstr(s, "month=");
                                                                                            if ( v53 )
                                                                                            {
                                                                                              sscanf(
                                                                                                v53 + 6,
                                                                                                "%d",
                                                                                                &dword_2F465C);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v54 = strstr(s, "date=");
                                                                                              if ( v54 )
                                                                                              {
                                                                                                sscanf(
                                                                                                  v54 + 5,
                                                                                                  "%d",
                                                                                                  &dword_2F4660);
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                v55 = strstr(s, "hour=");
                                                                                                if ( v55 )
                                                                                                {
                                                                                                  sscanf(
                                                                                                    v55 + 5,
                                                                                                    "%d",
                                                                                                    &dword_2F4664);
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  v56 = strstr(s, "minute=");
                                                                                                  if ( v56 )
                                                                                                  {
                                                                                                    sscanf(v56 + 7, "%d", &dword_2F4668);
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v57 = strstr(s, "second=");
                                                                                                    if ( v57 )
                                                                                                    {
                                                                                                      sscanf(v57 + 7, "%d", &dword_2F466C);
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v58 = strstr(s, "StartSensor=");
                                                                                                      if ( v58 )
                                                                                                      {
                                                                                                        sscanf(v58 + 12, "%d", &dword_2F4650);
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v59 = strstr(s, "StartTemp=");
                                                                                                        if ( v59 )
                                                                                                        {
                                                                                                          v60 = v59 + 10;
                                                                                                          sscanf(v59 + 10, "%d", &dword_2F4654);
                                                                                                          sscanf(v60, "%d", &v63);
                                                                                                          v61 = v63;
                                                                                                          if ( v63 < 0 )
                                                                                                          {
                                                                                                            v63 = -v63;
                                                                                                            v61 = -(char)v63;
                                                                                                          }

                                                                                                          dword_2F4654 = v61;
                                                                                                        }
                                                                                                      }
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }

        goto LABEL_xA11C;
      }

      v3 = 536171;
      v4 = 0;
      v7 = v2[8];
      v5 = v2 + 8;
      LOBYTE(v6) = v7;
      while ( 1 )
      {
        *(_BYTE *)++v3 = v6;
        ++v4;
        v8 = (unsigned __int8)*++v5;
        v6 = v8;
        v9 = v8 == 13;
        if ( v8 != 13 )
        {
          v9 = v6 == 10;
        }

        if ( v9 )
        {
          break;
        }

        if ( v4 == 64 )
        {
          v4 = 65;
          break;
        }
      }

      *((_BYTE *)&cgpu + v4 + 604) = 0;
      printf("workdataPathPrefix:%s\n", byte_82E6C);
      result = fgets(s, 1023, v0);
      if ( !result )
      {
        goto LABEL_xA18A;
      }
    }
  }

LABEL_xA18A:
  dword_2F45B8 = 84;
  dword_2F45CC = 1387;
  dword_2F45B4 = 114;
  return result;
}
