int process_config()
{
  int CoreNum; // r3
  int Timeout; // r1
  int v2; // r3
  int DataCount; // r3
  int PassCount2; // r2
  int PassCount3; // r2
  int result; // r0
  unsigned int TempSensor1; // r9
  unsigned int TempSensor2; // r12
  unsigned int TempSensor3; // r7
  unsigned int TempSensor4; // r6
  char DefaultTempOffset; // r0
  unsigned __int8 StartSensor; // r1
  char StartTemp; // r2
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  conf.CommandMode = Conf.CommandMode;
  conf.TempSel = Conf.TempSel;
  conf.GetTempFrom = Conf.GetTempFrom;
  if ( Conf.CommandMode == 1 )
  {
    if ( Conf.GetTempFrom == 1 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(tmp42, "Can't get temperature from ASIC in FIL mode!\n");
        applog(3, tmp42, 0);
      }

      return -1;
    }
  }

  else if ( !Conf.CommandMode && Conf.GetTempFrom == 1 )
  {
    TempSensor1 = Conf.TempSensor1;
    TempSensor2 = Conf.TempSensor2;
    TempSensor3 = Conf.TempSensor3;
    TempSensor4 = Conf.TempSensor4;
    *((_BYTE *)cgpu.fps + (_DWORD)&cgpu.results[107][4266]) = Conf.TempSel;
    *((_BYTE *)cgpu.fps + (_DWORD)&cgpu.results[107][4266] + 1) = 1;
    *((_BYTE *)cgpu.fps + (_DWORD)&cgpu.results[107][4266] + 2) = 3;
    if ( !(TempSensor2 + TempSensor1 + TempSensor3 + TempSensor4) )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(tmp42, "Must set temperature sensor address!\n");
        applog(3, tmp42, 0);
        return -1;
      }

      return -1;
    }

    DefaultTempOffset = Conf.DefaultTempOffset;
    StartSensor = Conf.StartSensor;
    StartTemp = Conf.StartTemp;
    conf.TempSensor1 = TempSensor1;
    conf.TempSensor2 = TempSensor2;
    conf.TempSensor3 = TempSensor3;
    conf.TempSensor4 = TempSensor4;
    *((_BYTE *)cgpu.fps + (_DWORD)&cgpu.results[107][4266] + 3) = Conf.DefaultTempOffset;
    conf.DefaultTempOffset = DefaultTempOffset;
    *((_BYTE *)cgpu.fps + (_DWORD)&cgpu.results[107][4267]) = DefaultTempOffset;
    *((_BYTE *)cgpu.fps + (_DWORD)&cgpu.results[107][4267] + 1) = DefaultTempOffset;
    *((_BYTE *)cgpu.fps + (_DWORD)&cgpu.results[107][4267] + 2) = DefaultTempOffset;
    conf.StartSensor = StartSensor;
    conf.StartTemp = StartTemp;
  }

  CoreNum = 4;
  conf.freq_e = Conf.freq_e;
  conf.freq_t = Conf.freq_t;
  conf.freq_m = Conf.freq_m;
  conf.force_freq = Conf.force_freq;
  conf.UseConfigVol = Conf.UseConfigVol;
  conf.OpenCoreNum1 = Conf.OpenCoreNum1;
  conf.OpenCoreNum2 = Conf.OpenCoreNum2;
  conf.core = Conf.CoreNum;
  conf.freq_a = Conf.freq_a;
  conf.OpenCoreNum3 = Conf.OpenCoreNum3;
  conf.OpenCoreNum4 = Conf.OpenCoreNum4;
  conf.AsicType = 1387;
  conf.asicNum = 32;
  Conf.AddrInterval = 4;
  conf.addrInterval = 4;
  if ( Conf.CoreNum == 1 || Conf.CoreNum == 2 )
  {
    CoreNum = Conf.CoreNum;
  }

  else if ( (unsigned int)(Conf.CoreNum - 3) > 1 )
  {
    if ( (unsigned int)(Conf.CoreNum - 5) > 3 )
    {
      if ( (unsigned int)(Conf.CoreNum - 9) > 7 )
      {
        if ( (unsigned int)(Conf.CoreNum - 17) > 15 )
        {
          if ( (unsigned int)(Conf.CoreNum - 33) > 31 )
          {
            if ( (unsigned int)(Conf.CoreNum - 65) > 63 )
            {
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                snprintf(tmp42, 2048u, "actual_core_number = %d, but it is error\n", Conf.CoreNum);
                applog(7, tmp42, 0);
                CoreNum = -1;
              }
              else
              {
                CoreNum = -1;
              }
            }
            else
            {
              CoreNum = 128;
            }
          }
          else
          {
            CoreNum = 64;
          }
        }
        else
        {
          CoreNum = 32;
        }
      }
      else
      {
        CoreNum = 16;
      }
    }
    else
    {
      CoreNum = 8;
    }
  }

  conf.IICPic = Conf.IICPic;
  conf.dac = Conf.dac;
  conf.ValidNonce1 = Conf.ValidNonce1;
  conf.Voltage1 = Conf.Voltage1;
  conf.testMode = Conf.TestMode;
  conf.Voltage2 = Conf.Voltage2;
  conf.ValidNonce2 = Conf.ValidNonce2;
  conf.Voltage3 = Conf.Voltage3;
  conf.ValidNonce3 = Conf.ValidNonce3;
  conf.Pic = Conf.Pic;
  conf.OpenCoreGap = Conf.OpenCoreGap;
  conf.month = Conf.month;
  conf.date = Conf.date;
  conf.checktemp = Conf.checktemp;
  conf.freq = Conf.Freq;
  conf.year = Conf.year;
  conf.hour = Conf.hour;
  Timeout = Conf.Timeout;
  conf.minute = Conf.minute;
  conf.second = Conf.second;
  if ( Conf.Timeout <= 0 )
  {
    Timeout = 95 * (conf.addrInterval * (16777216 / CoreNum) / Conf.Freq) / 100;
    conf.timeout = Timeout;
  }
  else
  {
    conf.timeout = Conf.Timeout;
  }

  v2 = 3125000u / ((1666666 / Timeout) << 9) - 1;
  conf.baud = v2;
  if ( v2 > 26 )
  {
    conf.baud = 26;
    goto LABEL_x326;
  }

  if ( v2 <= 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "$$$$Config argument Baudrate:%d err\n", v2);
      applog(3, tmp42, 0);
      return -1;
    }

    return -1;
  }

LABEL_x326:
  DataCount = Conf.DataCount;
  if ( (unsigned int)(Conf.DataCount - 1) > 4999 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "$$$$Config argument DataCount:%d err\n", Conf.DataCount);
      applog(3, tmp42, 0);
    }

    DataCount = conf.dataCount;
  }
  else
  {
    conf.dataCount = Conf.DataCount;
  }

  if ( Conf.PassCount1 <= DataCount && Conf.PassCount1 >= 0 )
  {
    conf.passCount1 = Conf.PassCount1;
    goto LABEL_x376;
  }

  if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
  {
LABEL_x376:
    PassCount2 = Conf.PassCount2;
    if ( Conf.PassCount2 > DataCount )
    {
      goto LABEL_x3FE;
    }

    goto LABEL_x37E;
  }

  snprintf(tmp42, 2048u, "$$$$Config argument DataCount:%d err\n", Conf.DataCount);
  applog(3, tmp42, 0);
  DataCount = conf.dataCount;
  PassCount2 = Conf.PassCount2;
  if ( Conf.PassCount2 > conf.dataCount )
  {
    goto LABEL_x3FE;
  }

LABEL_x37E:
  if ( PassCount2 >= 0 )
  {
    conf.passCount2 = PassCount2;
    goto LABEL_x388;
  }

LABEL_x3FE:
  if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
  {
LABEL_x388:
    PassCount3 = Conf.PassCount3;
    if ( Conf.PassCount3 <= DataCount )
    {
      goto LABEL_x390;
    }

    goto LABEL_x434;
  }

  snprintf(tmp42, 2048u, "$$$$Config argument DataCount:%d err\n", Conf.DataCount);
  applog(3, tmp42, 0);
  PassCount3 = Conf.PassCount3;
  if ( Conf.PassCount3 <= conf.dataCount )
  {
LABEL_x390:
    if ( PassCount3 >= 0 )
    {
      conf.passCount3 = PassCount3;
      return 0;
    }
  }

LABEL_x434:
  if ( use_syslog || (result = opt_log_output) != 0 || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "$$$$Config argument DataCount:%d err\n", Conf.DataCount);
    applog(3, tmp42, 0);
    return 0;
  }

  return result;
}
