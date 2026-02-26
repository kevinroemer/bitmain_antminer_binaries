char *read_config()
{
  FILE *v0; // r6
  char *result; // r0
  char *v2; // r0
  int v3; // r1
  int v4; // r3
  char *v5; // r4
  bool v6; // zf
  char *v7; // r0
  char *v8; // r0
  char *v9; // r0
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
  int v48; // r3
  char *v49; // r0
  char *v50; // r0
  char *v51; // r0
  char *v52; // r0
  char *v53; // r0
  char *v54; // r0
  char *v55; // r0
  char *v56; // r0
  const char *v57; // r4
  int v58; // r3
  int offset; // [sp+0h] [bp-408h] BYREF
  int starttemp; // [sp+4h] [bp-404h] BYREF
  char str[1024]; // [sp+8h] [bp-400h] BYREF

  memset(str, 0, sizeof(str));
  offset = 0;
  starttemp = 0;
  v0 = fopen("/etc/config/Config.ini", "r");
  while ( 1 )
  {
    result = fgets(str, 1023, v0);
    if ( !result )
    {
      break;
    }

    if ( str[0] != 35 && str[1] != 35 )
    {
      v2 = strstr(str, "TestDir=");
      if ( v2 )
      {
        LOBYTE(v3) = v2[8];
        v4 = 0;
        while ( 1 )
        {
          v5 = &v2[v4];
          cgpu.workdataPathPrefix[v4++] = v3;
          v3 = (unsigned __int8)v5[9];
          v6 = v3 == 10;
          if ( v3 != 10 )
          {
            v6 = v3 == 13;
          }

          if ( v6 )
          {
            break;
          }

          if ( v4 == 64 )
          {
            v4 = 65;
            break;
          }
        }

        cgpu.workdataPathPrefix[v4] = 0;
        printf("workdataPathPrefix:%s\n", cgpu.workdataPathPrefix);
      }
      else
      {
        v7 = strstr(str, "DataCount=");
        if ( v7 )
        {
          sscanf(v7 + 10, "%d", &Conf.DataCount);
        }
        else
        {
          v8 = strstr(str, "PassCount1=");
          if ( v8 )
          {
            sscanf(v8 + 11, "%d", &Conf.PassCount1);
          }
          else
          {
            v9 = strstr(str, "PassCount2=");
            if ( v9 )
            {
              sscanf(v9 + 11, "%d", &Conf.PassCount2);
            }
            else
            {
              v10 = strstr(str, "PassCount3=");
              if ( v10 )
              {
                sscanf(v10 + 11, "%d", &Conf.PassCount3);
              }
              else
              {
                v11 = strstr(str, "Freq=");
                if ( v11 )
                {
                  sscanf(v11 + 5, "%d", &Conf.Freq);
                  Conf.force_freq = 0;
                }
                else
                {
                  v12 = strstr(str, "freq_e=");
                  if ( v12 )
                  {
                    sscanf(v12 + 7, "%d", &Conf.freq_e);
                  }
                  else
                  {
                    v13 = strstr(str, "UseConfigVol=");
                    if ( v13 )
                    {
                      sscanf(v13 + 13, "%d", &Conf.UseConfigVol);
                    }
                    else
                    {
                      v14 = strstr(str, "freq_m=");
                      if ( v14 )
                      {
                        sscanf(v14 + 7, "%d", &Conf.freq_m);
                      }
                      else
                      {
                        v15 = strstr(str, "freq_a=");
                        if ( v15 )
                        {
                          sscanf(v15 + 7, "%d", &Conf.freq_a);
                        }
                        else
                        {
                          v16 = strstr(str, "freq_t=");
                          if ( v16 )
                          {
                            sscanf(v16 + 7, "%d", &Conf.freq_t);
                          }

                          else if ( !strstr(str, "force_freq=") )
                          {
                            v17 = strstr(str, "Timeout=");
                            if ( v17 )
                            {
                              sscanf(v17 + 8, "%d", &Conf.Timeout);
                            }
                            else
                            {
                              v18 = strstr(str, "UseFreqPIC=");
                              if ( v18 )
                              {
                                sscanf(v18 + 11, "%d", &Conf.UseFreqPIC);
                              }
                              else
                              {
                                v19 = strstr(str, "TestMode=");
                                if ( v19 )
                                {
                                  sscanf(v19 + 9, "%d", &Conf.TestMode);
                                }
                                else
                                {
                                  v20 = strstr(str, "CheckChain=");
                                  if ( v20 )
                                  {
                                    sscanf(v20 + 11, "%d", &Conf.CheckChain);
                                  }
                                  else
                                  {
                                    v21 = strstr(str, "CommandMode=");
                                    if ( v21 )
                                    {
                                      sscanf(v21 + 12, "%d", &Conf.CommandMode);
                                    }
                                    else
                                    {
                                      v22 = strstr(str, "ValidNonce1=");
                                      if ( v22 )
                                      {
                                        sscanf(v22 + 12, "%d", &Conf.ValidNonce1);
                                      }
                                      else
                                      {
                                        v23 = strstr(str, "ValidNonce2=");
                                        if ( v23 )
                                        {
                                          sscanf(v23 + 12, "%d", &Conf.ValidNonce2);
                                        }
                                        else
                                        {
                                          v24 = strstr(str, "ValidNonce3=");
                                          if ( v24 )
                                          {
                                            sscanf(v24 + 12, "%d", &Conf.ValidNonce3);
                                          }
                                          else
                                          {
                                            v25 = strstr(str, "Pic_VOLTAGE=");
                                            if ( v25 )
                                            {
                                              sscanf(v25 + 12, "%d", &Conf.Pic);
                                            }
                                            else
                                            {
                                              v26 = strstr(str, "Voltage1=");
                                              if ( v26 )
                                              {
                                                sscanf(v26 + 9, "%d", &Conf.Voltage1);
                                              }
                                              else
                                              {
                                                v27 = strstr(str, "Voltage2=");
                                                if ( v27 )
                                                {
                                                  sscanf(v27 + 9, "%d", &Conf.Voltage2);
                                                }
                                                else
                                                {
                                                  v28 = strstr(str, "Voltage3=");
                                                  if ( v28 )
                                                  {
                                                    sscanf(v28 + 9, "%d", &Conf.Voltage3);
                                                  }
                                                  else
                                                  {
                                                    v29 = strstr(str, "final_voltage1=");
                                                    if ( v29 )
                                                    {
                                                      sscanf(v29 + 15, "%ud", &Conf.final_voltage1);
                                                    }
                                                    else
                                                    {
                                                      v30 = strstr(str, "final_voltage2=");
                                                      if ( v30 )
                                                      {
                                                        sscanf(v30 + 15, "%ud", &Conf.final_voltage2);
                                                      }
                                                      else
                                                      {
                                                        v31 = strstr(str, "final_voltage3=");
                                                        if ( v31 )
                                                        {
                                                          sscanf(v31 + 15, "%ud", &Conf.final_voltage3);
                                                        }
                                                        else
                                                        {
                                                          v32 = strstr(str, "freq_gap=");
                                                          if ( v32 )
                                                          {
                                                            sscanf(v32 + 9, "%ud", &Conf.freq_gap);
                                                          }
                                                          else
                                                          {
                                                            v33 = strstr(str, "OpenCoreGap=");
                                                            if ( v33 )
                                                            {
                                                              sscanf(v33 + 12, "%d", &Conf.OpenCoreGap);
                                                            }
                                                            else
                                                            {
                                                              v34 = strstr(str, "CheckTemp=");
                                                              if ( v34 )
                                                              {
                                                                sscanf(v34 + 10, "%d", &Conf.checktemp);
                                                              }
                                                              else
                                                              {
                                                                v35 = strstr(str, "IICPic=");
                                                                if ( v35 )
                                                                {
                                                                  sscanf(v35 + 7, "%d", &Conf.IICPic);
                                                                }
                                                                else
                                                                {
                                                                  v36 = strstr(str, "Open_Core_Num1=");
                                                                  if ( v36 )
                                                                  {
                                                                    sscanf(v36 + 15, "%ud", &Conf.OpenCoreNum1);
                                                                  }
                                                                  else
                                                                  {
                                                                    v37 = strstr(str, "Open_Core_Num2=");
                                                                    if ( v37 )
                                                                    {
                                                                      sscanf(v37 + 15, "%ud", &Conf.OpenCoreNum2);
                                                                    }
                                                                    else
                                                                    {
                                                                      v38 = strstr(str, "Open_Core_Num3=");
                                                                      if ( v38 )
                                                                      {
                                                                        sscanf(v38 + 15, "%ud", &Conf.OpenCoreNum3);
                                                                      }
                                                                      else
                                                                      {
                                                                        v39 = strstr(str, "Open_Core_Num4=");
                                                                        if ( v39 )
                                                                        {
                                                                          sscanf(v39 + 15, "%ud", &Conf.OpenCoreNum4);
                                                                        }
                                                                        else
                                                                        {
                                                                          v40 = strstr(str, "DAC=");
                                                                          if ( v40 )
                                                                          {
                                                                            sscanf(v40 + 4, "%ud", &Conf.dac);
                                                                          }
                                                                          else
                                                                          {
                                                                            v41 = strstr(str, "GetTempFrom=");
                                                                            if ( v41 )
                                                                            {
                                                                              sscanf(v41 + 12, "%ud", &Conf.GetTempFrom);
                                                                            }
                                                                            else
                                                                            {
                                                                              v42 = strstr(str, "TempSel=");
                                                                              if ( v42 )
                                                                              {
                                                                                sscanf(v42 + 8, "%ud", &Conf.TempSel);
                                                                              }
                                                                              else
                                                                              {
                                                                                v43 = strstr(str, "TempSensor1=");
                                                                                if ( v43 )
                                                                                {
                                                                                  sscanf(
                                                                                    v43 + 12,
                                                                                    "%ud",
                                                                                    &Conf.TempSensor1);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v44 = strstr(str, "TempSensor2=");
                                                                                  if ( v44 )
                                                                                  {
                                                                                    sscanf(
                                                                                      v44 + 12,
                                                                                      "%ud",
                                                                                      &Conf.TempSensor2);
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v45 = strstr(str, "TempSensor3=");
                                                                                    if ( v45 )
                                                                                    {
                                                                                      sscanf(
                                                                                        v45 + 12,
                                                                                        "%ud",
                                                                                        &Conf.TempSensor3);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v46 = strstr(str, "TempSensor4=");
                                                                                      if ( v46 )
                                                                                      {
                                                                                        sscanf(
                                                                                          v46 + 12,
                                                                                          "%ud",
                                                                                          &Conf.TempSensor4);
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v47 = strstr(
                                                                                                str,
                                                                                                "DefaultTempOffset=");
                                                                                        if ( v47 )
                                                                                        {
                                                                                          sscanf(
                                                                                            v47 + 18,
                                                                                            "%d",
                                                                                            &offset);
                                                                                          v48 = offset;
                                                                                          if ( offset >= 0 )
                                                                                          {
                                                                                            Conf.DefaultTempOffset = offset;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v48 = -offset;
                                                                                          }

                                                                                          if ( offset < 0 )
                                                                                          {
                                                                                            offset = v48;
                                                                                            Conf.DefaultTempOffset = -(char)v48;
                                                                                          }
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v49 = strstr(str, "year=");
                                                                                          if ( v49 )
                                                                                          {
                                                                                            sscanf(
                                                                                              v49 + 5,
                                                                                              "%d",
                                                                                              &Conf.year);
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v50 = strstr(str, "month=");
                                                                                            if ( v50 )
                                                                                            {
                                                                                              sscanf(
                                                                                                v50 + 6,
                                                                                                "%d",
                                                                                                &Conf.month);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v51 = strstr(str, "date=");
                                                                                              if ( v51 )
                                                                                              {
                                                                                                sscanf(
                                                                                                  v51 + 5,
                                                                                                  "%d",
                                                                                                  &Conf.date);
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                v52 = strstr(str, "hour=");
                                                                                                if ( v52 )
                                                                                                {
                                                                                                  sscanf(
                                                                                                    v52 + 5,
                                                                                                    "%d",
                                                                                                    &Conf.hour);
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  v53 = strstr(str, "minute=");
                                                                                                  if ( v53 )
                                                                                                  {
                                                                                                    sscanf(v53 + 7, "%d", &Conf.minute);
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v54 = strstr(str, "second=");
                                                                                                    if ( v54 )
                                                                                                    {
                                                                                                      sscanf(v54 + 7, "%d", &Conf.second);
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v55 = strstr(str, "StartSensor=");
                                                                                                      if ( v55 )
                                                                                                      {
                                                                                                        sscanf(v55 + 12, "%d", &Conf.StartSensor);
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v56 = strstr(str, "StartTemp=");
                                                                                                        if ( v56 )
                                                                                                        {
                                                                                                          v57 = v56 + 10;
                                                                                                          sscanf(v56 + 10, "%d", &Conf.StartTemp);
                                                                                                          sscanf(v57, "%d", &starttemp);
                                                                                                          v58 = starttemp;
                                                                                                          if ( starttemp < 0 )
                                                                                                          {
                                                                                                            starttemp = -starttemp;
                                                                                                            v58 = -(char)starttemp;
                                                                                                          }

                                                                                                          Conf.StartTemp = v58;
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
      }
    }
  }

  Conf.AsicNum = 18;
  Conf.AsicType = 1387;
  Conf.CoreNum = 114;
  return result;
}
