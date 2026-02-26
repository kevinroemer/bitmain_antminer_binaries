int __fastcall app_config_handle(const char *a1)
{
  int result; // r0
  char v3[1024]; // [sp+Ch] [bp+Ch] BYREF
  char s[1024]; // [sp+40Ch] [bp+40Ch] BYREF
  FILE *stream; // [sp+80Ch] [bp+80Ch]
  char *v6; // [sp+810h] [bp+810h]
  int *v7; // [sp+814h] [bp+814h]

  v7 = &app_conf;
  memset(s, 0, sizeof(s));
  v6 = nullptr;
  stream = fopen(a1, "r");
  if ( !stream && (use_syslog || opt_log_output || opt_log_level > 1) )
  {
    snprintf(v3, 1024u, "open %s failed\n", a1);
    applog(2, v3, 0);
  }

  while ( fgets(s, 1023, stream) )
  {
    if ( s[0] != 35 && s[1] != 35 )
    {
      v6 = strstr(s, "Name=");
      if ( v6 )
      {
        v6 += 5;
        _isoc99_sscanf(v6, "%s", v7 + 1);
      }
      else
      {
        v6 = strstr(s, "type=");
        if ( v6 )
        {
          v6 += 5;
          _isoc99_sscanf(v6, "%s", v7 + 6);
        }
        else
        {
          v6 = strstr(s, "comport=");
          if ( v6 )
          {
            v6 += 8;
            _isoc99_sscanf(v6, "%d", v7 + 5);
          }
          else
          {
            v6 = strstr(s, "baudrate=");
            if ( v6 )
            {
              v6 += 9;
              _isoc99_sscanf(v6, "%d", v7 + 10);
            }
            else
            {
              v6 = strstr(s, "miner_mode=");
              if ( v6 )
              {
                v6 += 11;
                _isoc99_sscanf(v6, "%d", v7 + 11);
              }
              else
              {
                v6 = strstr(s, "reg_ticket_mask=");
                if ( v6 )
                {
                  v6 += 16;
                  _isoc99_sscanf(v6, "%d", v7 + 90);
                }
                else
                {
                  v6 = strstr(s, "reg_core_timeout=");
                  if ( v6 )
                  {
                    v6 += 17;
                    _isoc99_sscanf(v6, "%x", v7 + 91);
                  }
                  else
                  {
                    v6 = strstr(s, "reg_misc=");
                    if ( v6 )
                    {
                      v6 += 9;
                      _isoc99_sscanf(v6, "%x", v7 + 92);
                    }
                    else
                    {
                      v6 = strstr(s, "workstr=");
                      if ( v6 )
                      {
                        v6 += 8;
                        _isoc99_sscanf(v6, "%s", v7 + 20);
                      }
                      else
                      {
                        v6 = strstr(s, "single_pattern_send_timeout=");
                        if ( v6 )
                        {
                          v6 += 28;
                          _isoc99_sscanf(v6, "%d", v7 + 93);
                        }
                        else
                        {
                          v6 = strstr(s, "single_chip_return_nonce=");
                          if ( v6 )
                          {
                            v6 += 25;
                            _isoc99_sscanf(v6, "%d", v7 + 94);
                          }
                          else
                          {
                            v6 = strstr(s, "single_chip_hw=");
                            if ( v6 )
                            {
                              v6 += 15;
                              _isoc99_sscanf(v6, "%d", v7 + 95);
                            }
                            else
                            {
                              v6 = strstr(s, "TunelPath=");
                              if ( v6 )
                              {
                                v6 += 10;
                                _isoc99_sscanf(v6, "%s", v7 + 109);
                              }
                              else
                              {
                                v6 = strstr(s, "CP210xRuntime=");
                                if ( v6 )
                                {
                                  v6 += 14;
                                  _isoc99_sscanf(v6, "%s", v7 + 125);
                                }
                                else
                                {
                                  v6 = strstr(s, "pattern_number=");
                                  if ( v6 )
                                  {
                                    v6 += 15;
                                    _isoc99_sscanf(v6, "%d", v7 + 96);
                                  }
                                  else
                                  {
                                    v6 = strstr(s, "repeat_ctrl=");
                                    if ( v6 )
                                    {
                                      v6 += 12;
                                      _isoc99_sscanf(v6, "%s", v7 + 97);
                                    }
                                    else
                                    {
                                      v6 = strstr(s, "AsicNum=");
                                      if ( v6 )
                                      {
                                        v6 += 8;
                                        _isoc99_sscanf(v6, "%d", v7 + 101);
                                      }
                                      else
                                      {
                                        v6 = strstr(s, "CoreNum=");
                                        if ( v6 )
                                        {
                                          v6 += 8;
                                          _isoc99_sscanf(v6, "%d", v7 + 102);
                                        }
                                        else
                                        {
                                          v6 = strstr(s, "Freq=");
                                          if ( v6 )
                                          {
                                            v6 += 5;
                                            _isoc99_sscanf(v6, "%d", v7 + 103);
                                          }
                                          else
                                          {
                                            v6 = strstr(s, "Voltage=");
                                            if ( v6 )
                                            {
                                              v6 += 8;
                                              _isoc99_sscanf(v6, "%d", v7 + 104);
                                            }
                                            else
                                            {
                                              v6 = strstr(s, "slt_method=");
                                              if ( v6 )
                                              {
                                                v6 += 11;
                                                _isoc99_sscanf(v6, "%d", v7 + 141);
                                              }
                                              else
                                              {
                                                v6 = strstr(s, "bin1_freq=");
                                                if ( v6 )
                                                {
                                                  v6 += 10;
                                                  _isoc99_sscanf(v6, "%d", v7 + 142);
                                                }
                                                else
                                                {
                                                  v6 = strstr(s, "bin2_freq=");
                                                  if ( v6 )
                                                  {
                                                    v6 += 10;
                                                    _isoc99_sscanf(v6, "%d", v7 + 143);
                                                  }
                                                  else
                                                  {
                                                    v6 = strstr(s, "bin3_freq=");
                                                    if ( v6 )
                                                    {
                                                      v6 += 10;
                                                      _isoc99_sscanf(v6, "%d", v7 + 144);
                                                    }
                                                    else
                                                    {
                                                      v6 = strstr(s, "bin1_require_nonce=");
                                                      if ( v6 )
                                                      {
                                                        v6 += 19;
                                                        _isoc99_sscanf(v6, "%d", v7 + 145);
                                                      }
                                                      else
                                                      {
                                                        v6 = strstr(s, "bin2_require_nonce=");
                                                        if ( v6 )
                                                        {
                                                          v6 += 19;
                                                          _isoc99_sscanf(v6, "%d", v7 + 146);
                                                        }
                                                        else
                                                        {
                                                          v6 = strstr(s, "bin3_require_nonce=");
                                                          if ( v6 )
                                                          {
                                                            v6 += 19;
                                                            _isoc99_sscanf(v6, "%d", v7 + 147);
                                                          }
                                                          else
                                                          {
                                                            v6 = strstr(s, "bin1_max_hw=");
                                                            if ( v6 )
                                                            {
                                                              v6 += 12;
                                                              _isoc99_sscanf(v6, "%d", v7 + 148);
                                                            }
                                                            else
                                                            {
                                                              v6 = strstr(s, "bin2_max_hw=");
                                                              if ( v6 )
                                                              {
                                                                v6 += 12;
                                                                _isoc99_sscanf(v6, "%d", v7 + 149);
                                                              }
                                                              else
                                                              {
                                                                v6 = strstr(s, "bin3_max_hw=");
                                                                if ( v6 )
                                                                {
                                                                  v6 += 12;
                                                                  _isoc99_sscanf(v6, "%d", v7 + 150);
                                                                }
                                                                else
                                                                {
                                                                  v6 = strstr(s, "bin1_rate=");
                                                                  if ( v6 )
                                                                  {
                                                                    v6 += 10;
                                                                    _isoc99_sscanf(v6, "%f", v7 + 151);
                                                                  }
                                                                  else
                                                                  {
                                                                    v6 = strstr(s, "bin2_rate=");
                                                                    if ( v6 )
                                                                    {
                                                                      v6 += 10;
                                                                      _isoc99_sscanf(v6, "%f", v7 + 152);
                                                                    }
                                                                    else
                                                                    {
                                                                      v6 = strstr(s, "bin3_rate=");
                                                                      if ( v6 )
                                                                      {
                                                                        v6 += 10;
                                                                        _isoc99_sscanf(v6, "%f", v7 + 153);
                                                                      }
                                                                      else
                                                                      {
                                                                        v6 = strstr(s, "tempture_high=");
                                                                        if ( v6 )
                                                                        {
                                                                          v6 += 14;
                                                                          _isoc99_sscanf(v6, "%d", v7 + 106);
                                                                        }
                                                                        else
                                                                        {
                                                                          v6 = strstr(s, "tempture_low=");
                                                                          if ( v6 )
                                                                          {
                                                                            v6 += 13;
                                                                            _isoc99_sscanf(v6, "%d", v7 + 107);
                                                                          }
                                                                          else
                                                                          {
                                                                            v6 = strstr(s, "slt_delay=");
                                                                            if ( v6 )
                                                                            {
                                                                              v6 += 10;
                                                                              _isoc99_sscanf(v6, "%d", v7 + 154);
                                                                            }
                                                                            else
                                                                            {
                                                                              v6 = strstr(s, "enable_adjust_vol=");
                                                                              if ( v6 )
                                                                              {
                                                                                v6 += 18;
                                                                                _isoc99_sscanf(v6, "%d", v7 + 105);
                                                                              }
                                                                              else
                                                                              {
                                                                                v6 = strstr(s, "timeout=");
                                                                                if ( v6 )
                                                                                {
                                                                                  v6 += 8;
                                                                                  _isoc99_sscanf(v6, "%d", v7 + 108);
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

  result = fclose(stream);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v3, 1024u, "%s done=========\n ", "app_config_handle");
    return applog(2, v3, 0);
  }

  return result;
}
