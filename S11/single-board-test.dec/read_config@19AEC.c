int read_config()
{
  char *v0; // r3
  char *v1; // r3
  int v3; // [sp+8h] [bp+0h] BYREF
  int v4; // [sp+Ch] [bp+4h] BYREF
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  int v6; // [sp+410h] [bp+408h] BYREF
  FILE *v7; // [sp+414h] [bp+40Ch]
  FILE *stream; // [sp+418h] [bp+410h]
  int ForceFreq; // [sp+41Ch] [bp+414h]
  FILE *v10; // [sp+420h] [bp+418h]
  _BYTE *v11; // [sp+424h] [bp+41Ch]
  int i; // [sp+428h] [bp+420h]
  char *v13; // [sp+42Ch] [bp+424h]

  v11 = &Conf;
  memset(s, 0, sizeof(s));
  v4 = 0;
  v3 = 0;
  v10 = fopen("/etc/config/Config.ini", "r");
  while ( fgets(s, 1023, v10) )
  {
    if ( s[0] != 35 && s[1] != 35 )
    {
      v13 = strstr(s, "Name=");
      if ( v13 )
      {
        v13 += 5;
        for ( i = 0; i <= 63; ++i )
        {
          v0 = v13++;
          v11[i] = *v0;
          if ( *v13 == 10 || *v13 == 13 )
          {
            break;
          }
        }

        gName_len = ++i;
        v11[i] = 0;
      }
      else
      {
        v13 = strstr(s, "TestDir=");
        if ( v13 )
        {
          v13 += 8;
          for ( i = 0; i <= 63; ++i )
          {
            v1 = v13++;
            *(_BYTE *)(i + 20751060) = *v1;
            if ( *v13 == 10 || *v13 == 13 )
            {
              break;
            }
          }

          *(_BYTE *)(++i + 20751060) = 0;
          printf("workdataPathPrefix:%s\n", byte_13CA2D4);
        }
        else
        {
          v13 = strstr(s, "DataCount=");
          if ( v13 )
          {
            v13 += 10;
            _isoc99_sscanf(v13, "%d", v11 + 72);
          }
          else
          {
            v13 = strstr(s, "PassCount1=");
            if ( v13 )
            {
              v13 += 11;
              _isoc99_sscanf(v13, "%d", v11 + 76);
            }
            else
            {
              v13 = strstr(s, "PassCount2=");
              if ( v13 )
              {
                v13 += 11;
                _isoc99_sscanf(v13, "%d", v11 + 80);
              }
              else
              {
                v13 = strstr(s, "PassCount3=");
                if ( v13 )
                {
                  v13 += 11;
                  _isoc99_sscanf(v13, "%d", v11 + 84);
                }
                else
                {
                  v13 = strstr(s, "Freq=");
                  if ( v13 )
                  {
                    v13 += 5;
                    _isoc99_sscanf(v13, "%d", v11 + 88);
                    *((_DWORD *)v11 + 63) = 0;
                    ForceFreq = GetForceFreq(&v6);
                    if ( (unsigned int)log_level > 3 )
                    {
                      stream = fopen(log_file, "a+");
                      if ( stream )
                      {
                        fprintf(stream, "%s:%d: forceFreq=%d forceFlag=%d\n", "driver-bitmain.c", 995, ForceFreq, v6);
                      }

                      fclose(stream);
                    }

                    if ( v6 > 0 && ForceFreq > 199 )
                    {
                      *((_DWORD *)v11 + 22) = ForceFreq;
                      *((_DWORD *)v11 + 63) = 1;
                      if ( (unsigned int)log_level > 3 )
                      {
                        v7 = fopen(log_file, "a+");
                        if ( v7 )
                        {
                          fprintf(
                            v7,
                            "%s:%d: Find Force Freq=%d will search Freq again!\n",
                            "driver-bitmain.c",
                            1004,
                            ForceFreq);
                        }

                        fclose(v7);
                      }
                    }
                  }
                  else
                  {
                    v13 = strstr(s, "freq_e=");
                    if ( v13 )
                    {
                      v13 += 7;
                      _isoc99_sscanf(v13, "%d", v11 + 236);
                    }
                    else
                    {
                      v13 = strstr(s, "UseConfigVol=");
                      if ( v13 )
                      {
                        v13 += 13;
                        _isoc99_sscanf(v13, "%d", v11 + 256);
                      }
                      else
                      {
                        v13 = strstr(s, "freq_m=");
                        if ( v13 )
                        {
                          v13 += 7;
                          _isoc99_sscanf(v13, "%d", v11 + 240);
                        }
                        else
                        {
                          v13 = strstr(s, "freq_a=");
                          if ( v13 )
                          {
                            v13 += 7;
                            _isoc99_sscanf(v13, "%d", v11 + 244);
                          }
                          else
                          {
                            v13 = strstr(s, "freq_t=");
                            if ( v13 )
                            {
                              v13 += 7;
                              _isoc99_sscanf(v13, "%d", v11 + 248);
                            }
                            else
                            {
                              v13 = strstr(s, "force_freq=");
                              if ( v13 )
                              {
                                v13 += 11;
                              }
                              else
                              {
                                v13 = strstr(s, "Timeout=");
                                if ( v13 )
                                {
                                  v13 += 8;
                                  _isoc99_sscanf(v13, "%d", v11 + 92);
                                }
                                else
                                {
                                  v13 = strstr(s, "AsicNum=");
                                  if ( v13 )
                                  {
                                    v13 += 8;
                                    _isoc99_sscanf(v13, "%d", v11 + 112);
                                  }
                                  else
                                  {
                                    v13 = strstr(s, "UseFreqPIC=");
                                    if ( v13 )
                                    {
                                      v13 += 11;
                                      _isoc99_sscanf(v13, "%d", v11 + 116);
                                    }
                                    else
                                    {
                                      v13 = strstr(s, "TestMode=");
                                      if ( v13 )
                                      {
                                        v13 += 9;
                                        _isoc99_sscanf(v13, "%d", v11 + 120);
                                      }
                                      else
                                      {
                                        v13 = strstr(s, "CheckChain=");
                                        if ( v13 )
                                        {
                                          v13 += 11;
                                          _isoc99_sscanf(v13, "%d", v11 + 124);
                                        }
                                        else
                                        {
                                          v13 = strstr(s, "CommandMode=");
                                          if ( v13 )
                                          {
                                            v13 += 12;
                                            _isoc99_sscanf(v13, "%d", v11 + 128);
                                          }
                                          else
                                          {
                                            v13 = strstr(s, "ValidNonce1=");
                                            if ( v13 )
                                            {
                                              v13 += 12;
                                              _isoc99_sscanf(v13, "%d", v11 + 132);
                                            }
                                            else
                                            {
                                              v13 = strstr(s, "ValidNonce2=");
                                              if ( v13 )
                                              {
                                                v13 += 12;
                                                _isoc99_sscanf(v13, "%d", v11 + 136);
                                              }
                                              else
                                              {
                                                v13 = strstr(s, "ValidNonce3=");
                                                if ( v13 )
                                                {
                                                  v13 += 12;
                                                  _isoc99_sscanf(v13, "%d", v11 + 140);
                                                }
                                                else
                                                {
                                                  v13 = strstr(s, "Pic_VOLTAGE=");
                                                  if ( v13 )
                                                  {
                                                    v13 += 12;
                                                    _isoc99_sscanf(v13, "%d", v11 + 144);
                                                  }
                                                  else
                                                  {
                                                    v13 = strstr(s, "Voltage1=");
                                                    if ( v13 )
                                                    {
                                                      v13 += 9;
                                                      _isoc99_sscanf(v13, "%d", v11 + 148);
                                                    }
                                                    else
                                                    {
                                                      v13 = strstr(s, "Voltage2=");
                                                      if ( v13 )
                                                      {
                                                        v13 += 9;
                                                        _isoc99_sscanf(v13, "%d", v11 + 152);
                                                      }
                                                      else
                                                      {
                                                        v13 = strstr(s, "Voltage3=");
                                                        if ( v13 )
                                                        {
                                                          v13 += 9;
                                                          _isoc99_sscanf(v13, "%d", v11 + 156);
                                                        }
                                                        else
                                                        {
                                                          v13 = strstr(s, "final_voltage1=");
                                                          if ( v13 )
                                                          {
                                                            v13 += 15;
                                                            _isoc99_sscanf(v13, "%ud", v11 + 160);
                                                          }
                                                          else
                                                          {
                                                            v13 = strstr(s, "final_voltage2=");
                                                            if ( v13 )
                                                            {
                                                              v13 += 15;
                                                              _isoc99_sscanf(v13, "%ud", v11 + 164);
                                                            }
                                                            else
                                                            {
                                                              v13 = strstr(s, "final_voltage3=");
                                                              if ( v13 )
                                                              {
                                                                v13 += 15;
                                                                _isoc99_sscanf(v13, "%ud", v11 + 168);
                                                              }
                                                              else
                                                              {
                                                                v13 = strstr(s, "freq_gap=");
                                                                if ( v13 )
                                                                {
                                                                  v13 += 9;
                                                                  _isoc99_sscanf(v13, "%ud", v11 + 172);
                                                                }
                                                                else
                                                                {
                                                                  v13 = strstr(s, "OpenCoreGap=");
                                                                  if ( v13 )
                                                                  {
                                                                    v13 += 12;
                                                                    _isoc99_sscanf(v13, "%d", v11 + 176);
                                                                  }
                                                                  else
                                                                  {
                                                                    v13 = strstr(s, "CheckTemp=");
                                                                    if ( v13 )
                                                                    {
                                                                      v13 += 10;
                                                                      _isoc99_sscanf(v13, "%d", v11 + 180);
                                                                    }
                                                                    else
                                                                    {
                                                                      v13 = strstr(s, "IICPic=");
                                                                      if ( v13 )
                                                                      {
                                                                        v13 += 7;
                                                                        _isoc99_sscanf(v13, "%d", v11 + 184);
                                                                      }
                                                                      else
                                                                      {
                                                                        v13 = strstr(s, "Open_Core_Num1=");
                                                                        if ( v13 )
                                                                        {
                                                                          v13 += 15;
                                                                          _isoc99_sscanf(v13, "%ud", v11 + 188);
                                                                        }
                                                                        else
                                                                        {
                                                                          v13 = strstr(s, "Open_Core_Num2=");
                                                                          if ( v13 )
                                                                          {
                                                                            v13 += 15;
                                                                            _isoc99_sscanf(v13, "%ud", v11 + 192);
                                                                          }
                                                                          else
                                                                          {
                                                                            v13 = strstr(s, "Open_Core_Num3=");
                                                                            if ( v13 )
                                                                            {
                                                                              v13 += 15;
                                                                              _isoc99_sscanf(v13, "%ud", v11 + 196);
                                                                            }
                                                                            else
                                                                            {
                                                                              v13 = strstr(s, "Open_Core_Num4=");
                                                                              if ( v13 )
                                                                              {
                                                                                v13 += 15;
                                                                                _isoc99_sscanf(v13, "%ud", v11 + 200);
                                                                              }
                                                                              else
                                                                              {
                                                                                v13 = strstr(s, "DAC=");
                                                                                if ( v13 )
                                                                                {
                                                                                  v13 += 4;
                                                                                  _isoc99_sscanf(v13, "%ud", v11 + 204);
                                                                                }
                                                                                else
                                                                                {
                                                                                  v13 = strstr(s, "GetTempFrom=");
                                                                                  if ( v13 )
                                                                                  {
                                                                                    v13 += 12;
                                                                                    _isoc99_sscanf(
                                                                                      v13,
                                                                                      "%ud",
                                                                                      v11 + 208);
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v13 = strstr(s, "TempSel=");
                                                                                    if ( v13 )
                                                                                    {
                                                                                      v13 += 8;
                                                                                      _isoc99_sscanf(
                                                                                        v13,
                                                                                        "%ud",
                                                                                        v11 + 212);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v13 = strstr(s, "TempSensor1=");
                                                                                      if ( v13 )
                                                                                      {
                                                                                        v13 += 12;
                                                                                        _isoc99_sscanf(
                                                                                          v13,
                                                                                          "%ud",
                                                                                          v11 + 216);
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v13 = strstr(s, "TempSensor2=");
                                                                                        if ( v13 )
                                                                                        {
                                                                                          v13 += 12;
                                                                                          _isoc99_sscanf(
                                                                                            v13,
                                                                                            "%ud",
                                                                                            v11 + 220);
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v13 = strstr(
                                                                                                  s,
                                                                                                  "TempSensor3=");
                                                                                          if ( v13 )
                                                                                          {
                                                                                            v13 += 12;
                                                                                            _isoc99_sscanf(
                                                                                              v13,
                                                                                              "%ud",
                                                                                              v11 + 224);
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v13 = strstr(
                                                                                                    s,
                                                                                                    "TempSensor4=");
                                                                                            if ( v13 )
                                                                                            {
                                                                                              v13 += 12;
                                                                                              _isoc99_sscanf(
                                                                                                v13,
                                                                                                "%ud",
                                                                                                v11 + 228);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v13 = strstr(s, "DefaultTempOffset=");
                                                                                              if ( v13 )
                                                                                              {
                                                                                                v13 += 18;
                                                                                                _isoc99_sscanf(
                                                                                                  v13,
                                                                                                  "%d",
                                                                                                  &v4);
                                                                                                if ( v4 >= 0 )
                                                                                                {
                                                                                                  v11[232] = v4;
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  v4 = -v4;
                                                                                                  v11[232] = v4;
                                                                                                  v11[232] = -v11[232];
                                                                                                }
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                v13 = strstr(s, "year=");
                                                                                                if ( v13 )
                                                                                                {
                                                                                                  v13 += 5;
                                                                                                  _isoc99_sscanf(
                                                                                                    v13,
                                                                                                    "%d",
                                                                                                    v11 + 264);
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  v13 = strstr(s, "month=");
                                                                                                  if ( v13 )
                                                                                                  {
                                                                                                    v13 += 6;
                                                                                                    _isoc99_sscanf(v13, "%d", v11 + 268);
                                                                                                  }
                                                                                                  else
                                                                                                  {
                                                                                                    v13 = strstr(s, "date=");
                                                                                                    if ( v13 )
                                                                                                    {
                                                                                                      v13 += 5;
                                                                                                      _isoc99_sscanf(v13, "%d", v11 + 272);
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v13 = strstr(s, "hour=");
                                                                                                      if ( v13 )
                                                                                                      {
                                                                                                        v13 += 5;
                                                                                                        _isoc99_sscanf(v13, "%d", v11 + 276);
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v13 = strstr(s, "minute=");
                                                                                                        if ( v13 )
                                                                                                        {
                                                                                                          v13 += 7;
                                                                                                          _isoc99_sscanf(v13, "%d", v11 + 280);
                                                                                                        }
                                                                                                        else
                                                                                                        {
                                                                                                          v13 = strstr(s, "second=");
                                                                                                          if ( v13 )
                                                                                                          {
                                                                                                            v13 += 7;
                                                                                                            _isoc99_sscanf(v13, "%d", v11 + 284);
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            v13 = strstr(s, "StartTemp=");
                                                                                                            if ( v13 )
                                                                                                            {
                                                                                                              v13 += 10;
                                                                                                              _isoc99_sscanf(v13, "%d", v11 + 260);
                                                                                                              _isoc99_sscanf(v13, "%d", &v3);
                                                                                                              if ( v3 >= 0 )
                                                                                                              {
                                                                                                                *((_DWORD *)v11 + 65) = v3;
                                                                                                              }
                                                                                                              else
                                                                                                              {
                                                                                                                v3 = -v3;
                                                                                                                *((_DWORD *)v11 + 65) = (char)v3;
                                                                                                                *((_DWORD *)v11 + 65) = -*((_DWORD *)v11 + 65);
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
      }
    }
  }

  *((_DWORD *)v11 + 28) = 84;
  return 0;
}
