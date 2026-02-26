int read_config()
{
  int v1; // [sp+0h] [bp+0h] BYREF
  char s[1024]; // [sp+4h] [bp+4h] BYREF
  FILE *stream; // [sp+404h] [bp+404h]
  int v4; // [sp+408h] [bp+408h]
  char *v5; // [sp+40Ch] [bp+40Ch]
  int i; // [sp+410h] [bp+410h]
  char *v7; // [sp+414h] [bp+414h]

  v5 = &Conf;
  memset(s, 0, sizeof(s));
  v4 = 0;
  v1 = 0;
  stream = fopen("/mnt/card/Config.ini", "r");
  while ( fgets(s, 1023, stream) )
  {
    if ( s[0] != 35 && s[1] != 35 )
    {
      v7 = strstr(s, "Name=");
      if ( v7 )
      {
        v7 += 5;
        for ( i = 0; i <= 63; ++i )
        {
          v5[i] = *v7;
          if ( *++v7 == 10 || *v7 == 13 )
          {
            break;
          }
        }

        gName_len = ++i;
        v5[i] = 0;
        gHashBoard_S9 = 0;
        gHashBoard_T9 = 0;
        gHashBoard_T9_plus = 0;
        gHashBoard_R4 = 0;
        gHashBoard_V9 = 0;
        if ( *v5 == 82 && v5[1] == 52 )
        {
          gHashBoard_R4 = 1;
          printf("\n---%s: gHashBoard_R4\n\n", "read_config");
        }

        if ( *v5 == 84 && v5[1] == 57 && v5[2] == 43 )
        {
          gHashBoard_T9_plus = 1;
          printf("\n---%s: gHashBoard_T9_plus\n\n", "read_config");
        }

        if ( *v5 == 84 && v5[1] == 57 && gHashBoard_T9_plus != 1 )
        {
          gHashBoard_T9 = 1;
          printf("\n---%s: gHashBoard_T9\n\n", "read_config");
        }

        if ( *v5 == 83 && v5[1] == 57 )
        {
          gHashBoard_S9 = 1;
          printf("\n---%s: gHashBoard_S9\n\n", "read_config");
        }

        if ( *v5 == 83 && v5[1] == 49 && v5[2] == 49 )
        {
          gHashBoard_S11 = 1;
          printf("\n---%s: gHashBoard_S11\n\n", "read_config");
        }

        if ( *v5 == 86 && v5[1] == 57 )
        {
          gHashBoard_V9 = 1;
          printf("\n---%s: gHashBoard_V9\n\n", "read_config");
        }
      }
      else
      {
        v7 = strstr(s, "pattern_number=");
        if ( v7 )
        {
          v7 += 15;
          _isoc99_sscanf(v7, "%d", v5 + 64);
          gPattern_number = *((_DWORD *)v5 + 16);
        }
        else
        {
          v7 = strstr(s, "AsicNum=");
          if ( v7 )
          {
            v7 += 8;
            _isoc99_sscanf(v7, "%d", v5 + 108);
            if ( *((_DWORD *)v5 + 27) == 1 )
            {
              gChain_Asic_Interval = 256;
            }
          }
          else
          {
            v7 = strstr(s, "AsicType=");
            if ( v7 )
            {
              v7 += 9;
              _isoc99_sscanf(v7, "%d", v5 + 116);
            }
            else
            {
              v7 = strstr(s, "Freq1=");
              if ( v7 )
              {
                v7 += 6;
                _isoc99_sscanf(v7, "%d", v5 + 72);
              }
              else
              {
                v7 = strstr(s, "Freq2=");
                if ( v7 )
                {
                  v7 += 6;
                  _isoc99_sscanf(v7, "%d", v5 + 76);
                }
                else
                {
                  v7 = strstr(s, "Freq3=");
                  if ( v7 )
                  {
                    v7 += 6;
                    _isoc99_sscanf(v7, "%d", v5 + 80);
                  }
                  else
                  {
                    v7 = strstr(s, "Freq4=");
                    if ( v7 )
                    {
                      v7 += 6;
                      _isoc99_sscanf(v7, "%d", v5 + 84);
                    }
                    else
                    {
                      v7 = strstr(s, "Freq5=");
                      if ( v7 )
                      {
                        v7 += 6;
                        _isoc99_sscanf(v7, "%d", v5 + 88);
                      }
                      else
                      {
                        v7 = strstr(s, "Freq6=");
                        if ( v7 )
                        {
                          v7 += 6;
                          _isoc99_sscanf(v7, "%d", v5 + 92);
                        }
                        else
                        {
                          v7 = strstr(s, "Freq7=");
                          if ( v7 )
                          {
                            v7 += 6;
                            _isoc99_sscanf(v7, "%d", v5 + 96);
                          }
                          else
                          {
                            v7 = strstr(s, "Freq8=");
                            if ( v7 )
                            {
                              v7 += 6;
                              _isoc99_sscanf(v7, "%d", v5 + 100);
                            }
                            else
                            {
                              v7 = strstr(s, "Freq9=");
                              if ( v7 )
                              {
                                v7 += 6;
                                _isoc99_sscanf(v7, "%d", v5 + 104);
                              }
                              else
                              {
                                v7 = strstr(s, "Voltage1=");
                                if ( v7 )
                                {
                                  v7 += 9;
                                  _isoc99_sscanf(v7, "%d", v5 + 156);
                                  if ( *((_DWORD *)v5 + 39) )
                                  {
                                    ++gHowManyVoltageLevel;
                                  }
                                }
                                else
                                {
                                  v7 = strstr(s, "Voltage2=");
                                  if ( v7 )
                                  {
                                    v7 += 9;
                                    _isoc99_sscanf(v7, "%d", v5 + 160);
                                    if ( *((_DWORD *)v5 + 40) )
                                    {
                                      ++gHowManyVoltageLevel;
                                    }
                                  }
                                  else
                                  {
                                    v7 = strstr(s, "Voltage3=");
                                    if ( v7 )
                                    {
                                      v7 += 9;
                                      _isoc99_sscanf(v7, "%d", v5 + 164);
                                      if ( *((_DWORD *)v5 + 41) )
                                      {
                                        ++gHowManyVoltageLevel;
                                      }
                                    }
                                    else
                                    {
                                      v7 = strstr(s, "Voltage4=");
                                      if ( v7 )
                                      {
                                        v7 += 9;
                                        _isoc99_sscanf(v7, "%d", v5 + 168);
                                        if ( *((_DWORD *)v5 + 42) )
                                        {
                                          ++gHowManyVoltageLevel;
                                        }
                                      }
                                      else
                                      {
                                        v7 = strstr(s, "Voltage5=");
                                        if ( v7 )
                                        {
                                          v7 += 9;
                                          _isoc99_sscanf(v7, "%d", v5 + 172);
                                          if ( *((_DWORD *)v5 + 43) )
                                          {
                                            ++gHowManyVoltageLevel;
                                          }
                                        }
                                        else
                                        {
                                          v7 = strstr(s, "Voltage6=");
                                          if ( v7 )
                                          {
                                            v7 += 9;
                                            _isoc99_sscanf(v7, "%d", v5 + 176);
                                            if ( *((_DWORD *)v5 + 44) )
                                            {
                                              ++gHowManyVoltageLevel;
                                            }
                                          }
                                          else
                                          {
                                            v7 = strstr(s, "Voltage7=");
                                            if ( v7 )
                                            {
                                              v7 += 9;
                                              _isoc99_sscanf(v7, "%d", v5 + 180);
                                              if ( *((_DWORD *)v5 + 45) )
                                              {
                                                ++gHowManyVoltageLevel;
                                              }
                                            }
                                            else
                                            {
                                              v7 = strstr(s, "Voltage8=");
                                              if ( v7 )
                                              {
                                                v7 += 9;
                                                _isoc99_sscanf(v7, "%d", v5 + 184);
                                                if ( *((_DWORD *)v5 + 46) )
                                                {
                                                  ++gHowManyVoltageLevel;
                                                }
                                              }
                                              else
                                              {
                                                v7 = strstr(s, "Voltage9=");
                                                if ( v7 )
                                                {
                                                  v7 += 9;
                                                  _isoc99_sscanf(v7, "%d", v5 + 188);
                                                  if ( *((_DWORD *)v5 + 47) )
                                                  {
                                                    ++gHowManyVoltageLevel;
                                                  }
                                                }
                                                else
                                                {
                                                  v7 = strstr(s, "OpenCoreGap=");
                                                  if ( v7 )
                                                  {
                                                    v7 += 12;
                                                    _isoc99_sscanf(v7, "%d", v5 + 192);
                                                  }
                                                  else
                                                  {
                                                    v7 = strstr(s, "CheckTemp=");
                                                    if ( v7 )
                                                    {
                                                      v7 += 10;
                                                      _isoc99_sscanf(v7, "%d", v5 + 200);
                                                    }
                                                    else
                                                    {
                                                      v7 = strstr(s, "Open_Core_Num1=");
                                                      if ( v7 )
                                                      {
                                                        v7 += 15;
                                                        _isoc99_sscanf(v7, "%x", v5 + 204);
                                                      }
                                                      else
                                                      {
                                                        v7 = strstr(s, "Open_Core_Num2=");
                                                        if ( v7 )
                                                        {
                                                          v7 += 15;
                                                          _isoc99_sscanf(v7, "%x", v5 + 208);
                                                        }
                                                        else
                                                        {
                                                          v7 = strstr(s, "Open_Core_Num3=");
                                                          if ( v7 )
                                                          {
                                                            v7 += 15;
                                                            _isoc99_sscanf(v7, "%x", v5 + 212);
                                                          }
                                                          else
                                                          {
                                                            v7 = strstr(s, "Open_Core_Num4=");
                                                            if ( v7 )
                                                            {
                                                              v7 += 15;
                                                              _isoc99_sscanf(v7, "%x", v5 + 216);
                                                            }
                                                            else
                                                            {
                                                              v7 = strstr(s, "sensor_model=");
                                                              if ( v7 )
                                                              {
                                                                v7 += 13;
                                                                _isoc99_sscanf(v7, "%ud", v5 + 248);
                                                                if ( v5[248] == 6 )
                                                                {
                                                                  gSensor_i2c_addr_high_4_bit = 10092544;
                                                                }

                                                                else if ( v5[248] == 7 )
                                                                {
                                                                  gSensor_i2c_addr_high_4_bit = 10223616;
                                                                }
                                                                else
                                                                {
                                                                  gSensor_i2c_addr_high_4_bit = 9961472;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v7 = strstr(s, "remote_local_gap=");
                                                                if ( v7 )
                                                                {
                                                                  v7 += 17;
                                                                  _isoc99_sscanf(v7, "%ud", v5 + 252);
                                                                }
                                                                else
                                                                {
                                                                  v7 = strstr(s, "TempSensor1=");
                                                                  if ( v7 )
                                                                  {
                                                                    v7 += 12;
                                                                    _isoc99_sscanf(v7, "%ud", v5 + 220);
                                                                    if ( v5[220] )
                                                                    {
                                                                      ++gSensor_number;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v7 = strstr(s, "TempSensor2=");
                                                                    if ( v7 )
                                                                    {
                                                                      v7 += 12;
                                                                      _isoc99_sscanf(v7, "%ud", v5 + 221);
                                                                      if ( v5[221] )
                                                                      {
                                                                        ++gSensor_number;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v7 = strstr(s, "TempSensor3=");
                                                                      if ( v7 )
                                                                      {
                                                                        v7 += 12;
                                                                        _isoc99_sscanf(v7, "%ud", v5 + 222);
                                                                        if ( v5[222] )
                                                                        {
                                                                          ++gSensor_number;
                                                                        }
                                                                      }
                                                                      else
                                                                      {
                                                                        v7 = strstr(s, "StartSensor=");
                                                                        if ( v7 )
                                                                        {
                                                                          v7 += 12;
                                                                          _isoc99_sscanf(v7, "%d", v5 + 223);
                                                                        }
                                                                        else
                                                                        {
                                                                          v7 = strstr(s, "StartTemp=");
                                                                          if ( v7 )
                                                                          {
                                                                            v7 += 10;
                                                                            _isoc99_sscanf(v7, "%d", v5 + 224);
                                                                            _isoc99_sscanf(v7, "%d", &v1);
                                                                            if ( v1 >= 0 )
                                                                            {
                                                                              v5[224] = v1;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1 = -v1;
                                                                              v5[224] = v1;
                                                                              v5[224] = -v5[224];
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v7 = strstr(s, "TargetTemp=");
                                                                            if ( v7 )
                                                                            {
                                                                              v7 += 11;
                                                                              _isoc99_sscanf(v7, "%d", v5 + 225);
                                                                            }
                                                                            else
                                                                            {
                                                                              v7 = strstr(
                                                                                     s,
                                                                                     "add_voltage_after_test_ok=");
                                                                              if ( v7 )
                                                                              {
                                                                                v7 += 26;
                                                                                _isoc99_sscanf(v7, "%d", v5 + 236);
                                                                              }
                                                                              else
                                                                              {
                                                                                v7 = strstr(s, "add_voltage_value=");
                                                                                if ( v7 )
                                                                                {
                                                                                  v7 += 18;
                                                                                  _isoc99_sscanf(v7, "%d", v5 + 240);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v7 = strstr(s, "AlarmTemp=");
                                                                                  if ( v7 )
                                                                                  {
                                                                                    v7 += 10;
                                                                                    _isoc99_sscanf(v7, "%d", v5 + 226);
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v7 = strstr(s, "HeatingUpTime=");
                                                                                    if ( v7 )
                                                                                    {
                                                                                      v7 += 14;
                                                                                      _isoc99_sscanf(v7, "%d", v5 + 228);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v7 = strstr(s, "MaxTempGap=");
                                                                                      if ( v7 )
                                                                                      {
                                                                                        v7 += 11;
                                                                                        _isoc99_sscanf(
                                                                                          v7,
                                                                                          "%d",
                                                                                          v5 + 232);
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v7 = strstr(
                                                                                               s,
                                                                                               "Invalid_Core_Num=");
                                                                                        if ( v7 )
                                                                                        {
                                                                                          v7 += 17;
                                                                                          _isoc99_sscanf(
                                                                                            v7,
                                                                                            "%d",
                                                                                            v5 + 244);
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

      if ( *((_DWORD *)v5 + 27) == 1 && *((_DWORD *)v5 + 29) == 1385 )
      {
        strcpy(dest, Single_BM1385_WorkDataPathPrefix[0]);
        strcpy(byte_1352A8, BTC_WorkDataFilePrefix);
        *((_DWORD *)v5 + 28) = 50;
      }

      if ( gHashBoard_V9 )
      {
        strcpy(dest, V9_WorkDataPathPrefix);
        strcpy(byte_1352A8, BTC_WorkDataFilePrefix);
        *((_DWORD *)v5 + 27) = 45;
        *((_DWORD *)v5 + 28) = 50;
        *((_DWORD *)v5 + 29) = 1385;
        gPic_addr_high_4_bit = 10485760;
        gChain_Asic_Interval = 4;
      }
    }
  }

  return 0;
}
