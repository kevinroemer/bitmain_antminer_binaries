void read_config()
{
  FILE *v0; // r5
  char *v1; // r0
  int v2; // r1
  int v3; // r2
  char *v4; // r0
  int v5; // r3
  char v6; // t1
  int v7; // t1
  bool v8; // zf
  unsigned int v9; // lr
  int v10; // r0
  unsigned int AsicNum; // r5
  int v12; // r2
  char *v13; // r0
  unsigned int AsicType; // r5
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
  unsigned int v47; // r2
  char *v48; // r0
  char *v49; // r0
  char *v50; // r0
  char *v51; // r0
  char *v52; // r0
  char *v53; // r0
  char *v54; // r0
  int v55; // r1
  char *v56; // r0
  char *v57; // r0
  char *v58; // r0
  char *v59; // r0
  char *v60; // r0
  char *v61; // r0
  char *v62; // r0
  char *v63; // r0
  char *v64; // r0
  char *v65; // r0
  char *v66; // r0
  char *v67; // r0
  char *v68; // r0
  char *v69; // r0
  char *v70; // r0
  char *v71; // r0
  char *v72; // r0
  char *v73; // r0
  char *v74; // r0
  char *v75; // r0
  char *v76; // r0
  char *v77; // r0
  unsigned int io_strength; // r3
  char *v79; // r0
  char *v80; // r0
  char *v81; // r0
  char *v82; // r0
  char *v83; // r0
  char *temp; // [sp+Ch] [bp-410h]
  int starttemp; // [sp+14h] [bp-408h] BYREF
  char str[1028]; // [sp+18h] [bp-404h] BYREF

  memset(str, 0, 1024u);
  starttemp = 0;
  v0 = fopen("/mnt/card/Config.ini", "r");

LABEL_x8474:
  while ( fgets(str, 1023, v0) )
  {
    while ( 1 )
    {
      if ( str[0] == 35 || str[1] == 35 )
      {
        goto LABEL_x8474;
      }

      v1 = strstr(str, "Name=");
      if ( !v1 )
      {
        break;
      }

      v2 = 3347199;
      v3 = 0;
      v6 = v1[5];
      v4 = v1 + 5;
      LOBYTE(v5) = v6;
      do
      {
        *(_BYTE *)++v2 = v5;
        ++v3;
        v7 = (unsigned __int8)*++v4;
        v5 = v7;
        v8 = v7 == 13;
        if ( v7 != 13 )
        {
          v8 = v5 == 10;
        }

        if ( v8 )
        {
          v9 = v3;
          goto LABEL_x84CC;
        }
      }
      while ( v3 != 64 );

      v9 = 65;
      v3 = 65;

LABEL_x84CC:
      Conf.name[v3] = 0;
      v10 = *(_DWORD *)Conf.name;
      gHashBoard_BHB91601P = 0;
      gHashBoard_BHB91603S = 0;
      gHashBoard_V9 = 0;
      gHashBoard_BHB91601S = 0;
      gName_len = v9;
      if ( *(_DWORD *)Conf.name != 960645186 )
      {
        goto LABEL_x84F6;
      }

      v12 = *(_DWORD *)&Conf.name[4];
      if ( *(_DWORD *)&Conf.name[4] != 825243185 )
      {
        goto LABEL_x8636;
      }

      if ( Conf.name[8] == 80 )
      {
        gHashBoard_BHB91601P = 1;
        printf("\n---%s: gHashBoard_BHB91601P\n\n", "read_config");
        v10 = *(_DWORD *)Conf.name;
        if ( *(_DWORD *)Conf.name != 960645186 )
        {
          goto LABEL_x84F6;
        }

        v12 = *(_DWORD *)&Conf.name[4];
        if ( *(_DWORD *)&Conf.name[4] != 825243185 )
        {
          goto LABEL_x8636;
        }
      }

      if ( Conf.name[8] == 83 )
      {
        gHashBoard_BHB91601S = 1;
        printf("\n---%s: gHashBoard_BHB91601S\n\n", "read_config");
        v10 = *(_DWORD *)Conf.name;
        if ( *(_DWORD *)Conf.name == 960645186 )
        {
          v12 = *(_DWORD *)&Conf.name[4];

LABEL_x8636:
          if ( v12 != 858797617 || Conf.name[8] != 83 )
          {
            goto LABEL_x8504;
          }

          gHashBoard_BHB91603S = 1;
          printf("\n---%s: gHashBoard_BHB91603S\n\n", "read_config");
          v10 = *(_DWORD *)Conf.name;
        }

LABEL_x84F6:
        if ( v10 == 809650242 && *(_DWORD *)&Conf.name[4] == 825243191 )
        {
          gHashBoard_BHB07601 = 1;
          printf("\n---%s: gHashBoard_BHB07601\n\n", "read_config");
        }
      }

LABEL_x8504:
      if ( *(unsigned __int16 *)Conf.name != 14678 )
      {
        goto LABEL_x8474;
      }

      gHashBoard_V9 = 1;
      printf("\n---%s: gHashBoard_V9\n\n", "read_config");
      if ( !fgets(str, 1023, v0) )
      {
        goto LABEL_x8536;
      }
    }

    v13 = strstr(str, "pattern_number=");
    if ( v13 )
    {
      _isoc99_sscanf(v13 + 15, "%d", &Conf.pattern_number);
      gPattern_number = Conf.pattern_number;
      printf("gPattern_number = %d\n", Conf.pattern_number);
      continue;
    }

    v15 = strstr(str, "AsicNum=");
    if ( v15 )
    {
      _isoc99_sscanf(v15 + 8, "%d", &Conf.AsicNum);
      if ( Conf.AsicNum == 1 )
      {
        gChain_Asic_Interval = 256;
      }

      continue;
    }

    v16 = strstr(str, "AsicType=");
    if ( v16 )
    {
      _isoc99_sscanf(v16 + 9, "%x", &Conf.AsicType);
      continue;
    }

    v17 = strstr(str, "Freq1=");
    if ( v17 )
    {
      _isoc99_sscanf(v17 + 6, "%d", &Conf.Freq1);
      continue;
    }

    v18 = strstr(str, "Freq2=");
    if ( v18 )
    {
      _isoc99_sscanf(v18 + 6, "%d", &Conf.Freq2);
      continue;
    }

    v19 = strstr(str, "Freq3=");
    if ( v19 )
    {
      _isoc99_sscanf(v19 + 6, "%d", &Conf.Freq3);
      continue;
    }

    v20 = strstr(str, "Freq4=");
    if ( v20 )
    {
      _isoc99_sscanf(v20 + 6, "%d", &Conf.Freq4);
      continue;
    }

    v21 = strstr(str, "Freq5=");
    if ( v21 )
    {
      _isoc99_sscanf(v21 + 6, "%d", &Conf.Freq5);
      continue;
    }

    v22 = strstr(str, "Freq6=");
    if ( v22 )
    {
      _isoc99_sscanf(v22 + 6, "%d", &Conf.Freq6);
      continue;
    }

    v23 = strstr(str, "Freq7=");
    if ( v23 )
    {
      _isoc99_sscanf(v23 + 6, "%d", &Conf.Freq7);
      continue;
    }

    v24 = strstr(str, "Freq8=");
    if ( v24 )
    {
      _isoc99_sscanf(v24 + 6, "%d", &Conf.Freq8);
      continue;
    }

    v25 = strstr(str, "Freq9=");
    if ( v25 )
    {
      _isoc99_sscanf(v25 + 6, "%d", &Conf.Freq9);
      continue;
    }

    v26 = strstr(str, "Voltage1=");
    if ( v26 )
    {
      _isoc99_sscanf(v26 + 9, "%d", &Conf.Voltage1);
      if ( Conf.Voltage1 )
      {
        ++gHowManyVoltageLevel;
      }

      printf("Voltage1 = %d\n", Conf.Voltage1);
      continue;
    }

    v27 = strstr(str, "Voltage2=");
    if ( v27 )
    {
      _isoc99_sscanf(v27 + 9, "%d", &Conf.Voltage2);
      if ( !Conf.Voltage2 )
      {
        continue;
      }

      goto LABEL_x8B4C;
    }

    v28 = strstr(str, "Voltage3=");
    if ( v28 )
    {
      _isoc99_sscanf(v28 + 9, "%d", &Conf.Voltage3);
      if ( !Conf.Voltage3 )
      {
        continue;
      }

      goto LABEL_x8B4C;
    }

    v29 = strstr(str, "Voltage4=");
    if ( v29 )
    {
      _isoc99_sscanf(v29 + 9, "%d", &Conf.Voltage4);
      if ( !Conf.Voltage4 )
      {
        continue;
      }

      goto LABEL_x8B4C;
    }

    v30 = strstr(str, "Voltage5=");
    if ( v30 )
    {
      _isoc99_sscanf(v30 + 9, "%d", &Conf.Voltage5);
      if ( !Conf.Voltage5 )
      {
        continue;
      }

      goto LABEL_x8B4C;
    }

    v31 = strstr(str, "Voltage6=");
    if ( v31 )
    {
      _isoc99_sscanf(v31 + 9, "%d", &Conf.Voltage6);
      if ( !Conf.Voltage6 )
      {
        continue;
      }

      goto LABEL_x8B4C;
    }

    v32 = strstr(str, "Voltage7=");
    if ( v32 )
    {
      _isoc99_sscanf(v32 + 9, "%d", &Conf.Voltage7);
      if ( !Conf.Voltage7 )
      {
        continue;
      }

      goto LABEL_x8B4C;
    }

    v33 = strstr(str, "Voltage8=");
    if ( v33 )
    {
      _isoc99_sscanf(v33 + 9, "%d", &Conf.Voltage8);
      if ( !Conf.Voltage8 )
      {
        continue;
      }

      goto LABEL_x8B4C;
    }

    v34 = strstr(str, "Voltage9=");
    if ( v34 )
    {
      _isoc99_sscanf(v34 + 9, "%d", &Conf.Voltage9);
      if ( !Conf.Voltage9 )
      {
        continue;
      }

LABEL_x8B4C:
      ++gHowManyVoltageLevel;
      continue;
    }

    v35 = strstr(str, "Voltage_accuracy=");
    if ( v35 )
    {
      _isoc99_sscanf(v35 + 17, "%d", &Conf.Voltage_accuracy);
      continue;
    }

    v36 = strstr(str, "OpenCoreGap=");
    if ( v36 )
    {
      _isoc99_sscanf(v36 + 12, "%d", &Conf.OpenCoreGap);
      continue;
    }

    v37 = strstr(str, "CheckTemp=");
    if ( v37 )
    {
      _isoc99_sscanf(v37 + 10, "%d", &Conf.checktemp);
      continue;
    }

    v38 = strstr(str, "Open_Core_Num1=");
    if ( v38 )
    {
      _isoc99_sscanf(v38 + 15, "%x", &Conf.OpenCoreNum1);
      continue;
    }

    v39 = strstr(str, "Open_Core_Num2=");
    if ( v39 )
    {
      _isoc99_sscanf(v39 + 15, "%x", &Conf.OpenCoreNum2);
      continue;
    }

    v40 = strstr(str, "Open_Core_Num3=");
    if ( v40 )
    {
      _isoc99_sscanf(v40 + 15, "%x", &Conf.OpenCoreNum3);
      continue;
    }

    v41 = strstr(str, "Open_Core_Num4=");
    if ( v41 )
    {
      _isoc99_sscanf(v41 + 15, "%x", &Conf.OpenCoreNum4);
      continue;
    }

    v42 = strstr(str, "Open_Core_Num5=");
    if ( v42 )
    {
      _isoc99_sscanf(v42 + 15, "%x", &Conf.OpenCoreNum5);
      continue;
    }

    v43 = strstr(str, "Open_Core_Num6=");
    if ( v43 )
    {
      _isoc99_sscanf(v43 + 15, "%x", &Conf.OpenCoreNum6);
      continue;
    }

    v44 = strstr(str, "Open_Core_Num7=");
    if ( v44 )
    {
      _isoc99_sscanf(v44 + 15, "%x", &Conf.OpenCoreNum7);
      continue;
    }

    v45 = strstr(str, "Open_Core_Num8=");
    if ( v45 )
    {
      _isoc99_sscanf(v45 + 15, "%x", &Conf.OpenCoreNum8);
      continue;
    }

    v46 = strstr(str, "sensor_model=");
    if ( v46 )
    {
      _isoc99_sscanf(v46 + 13, "%d", &Conf.sensor_model);
      if ( Conf.sensor_model == 6 )
      {
        gSensor_i2c_addr_high_4_bit = 10092544;
      }
      else
      {
        if ( Conf.sensor_model == 7 )
        {
          v47 = 10223616;
        }
        else
        {
          v47 = 9961472;
        }

        gSensor_i2c_addr_high_4_bit = v47;
      }

      continue;
    }

    v48 = strstr(str, "remote_local_gap=");
    if ( v48 )
    {
      _isoc99_sscanf(v48 + 17, "%ud", &Conf.remote_local_gap);
      continue;
    }

    v49 = strstr(str, "TempSensor1=");
    if ( v49 )
    {
      _isoc99_sscanf(v49 + 12, "%d", &Conf.TempSensor1);
      if ( !Conf.TempSensor1 )
      {
        continue;
      }

      goto LABEL_x8F0A;
    }

    v50 = strstr(str, "TempSensor2=");
    if ( v50 )
    {
      _isoc99_sscanf(v50 + 12, "%d", &Conf.TempSensor2);
      if ( !Conf.TempSensor2 )
      {
        continue;
      }

      goto LABEL_x8F0A;
    }

    v51 = strstr(str, "TempSensor3=");
    if ( v51 )
    {
      _isoc99_sscanf(v51 + 12, "%d", &Conf.TempSensor3);
      if ( !Conf.TempSensor3 )
      {
        continue;
      }

      goto LABEL_x8F0A;
    }

    v52 = strstr(str, "TempSensor4=");
    if ( v52 )
    {
      _isoc99_sscanf(v52 + 12, "%d", &Conf.TempSensor4);
      if ( !Conf.TempSensor4 )
      {
        continue;
      }

LABEL_x8F0A:
      ++gSensor_number;
      continue;
    }

    v53 = strstr(str, "StartSensor=");
    if ( v53 )
    {
      _isoc99_sscanf(v53 + 12, "%d", &Conf.StartSensor);
    }
    else
    {
      v54 = strstr(str, "StartTemp=");
      if ( v54 )
      {
        temp = v54 + 10;
        _isoc99_sscanf(v54 + 10, "%d", &Conf.StartTemp);
        _isoc99_sscanf(temp, "%d", &starttemp);
        v55 = starttemp;
        if ( starttemp < 0 )
        {
          starttemp = -starttemp;
          v55 = -(char)starttemp;
        }

        Conf.StartTemp = v55;
        printf("StartTemp = %d\n");
      }
      else
      {
        v56 = strstr(str, "TargetTemp=");
        if ( v56 )
        {
          _isoc99_sscanf(v56 + 11, "%d", &Conf.TargetTemp);
          printf("TargetTemp = %d\n", Conf.TargetTemp);
        }
        else
        {
          v57 = strstr(str, "add_voltage_after_test_ok=");
          if ( v57 )
          {
            _isoc99_sscanf(v57 + 26, "%d", &Conf.add_voltage_after_test_ok);
          }
          else
          {
            v58 = strstr(str, "add_voltage_value=");
            if ( v58 )
            {
              _isoc99_sscanf(v58 + 18, "%d", &Conf.add_voltage_value);
            }
            else
            {
              v59 = strstr(str, "AlarmTemp=");
              if ( v59 )
              {
                _isoc99_sscanf(v59 + 10, "%d", &Conf.AlarmTemp);
                printf("AlarmTemp = %d\n", Conf.AlarmTemp);
              }
              else
              {
                v60 = strstr(str, "HeatingUpTime=");
                if ( v60 )
                {
                  _isoc99_sscanf(v60 + 14, "%d", &Conf.HeatingUpTime);
                }
                else
                {
                  v61 = strstr(str, "MaxTempGap=");
                  if ( v61 )
                  {
                    _isoc99_sscanf(v61 + 11, "%d", &Conf.MaxTempGap);
                  }
                  else
                  {
                    v62 = strstr(str, "Invalid_Asic_Num=");
                    if ( v62 )
                    {
                      _isoc99_sscanf(v62 + 17, "%d", &Conf.Invalid_Asic_Num);
                      printf("Invalid_Asic_Num = %d\n", Conf.Invalid_Asic_Num);
                    }
                    else
                    {
                      v63 = strstr(str, "Invalid_Core_Num=");
                      if ( v63 )
                      {
                        _isoc99_sscanf(v63 + 17, "%d", &Conf.Invalid_Core_Num);
                        printf("Invalid_Core_Num = %d\n", Conf.Invalid_Core_Num);
                      }
                      else
                      {
                        v64 = strstr(str, "Least_nonce_per_core=");
                        if ( v64 )
                        {
                          _isoc99_sscanf(v64 + 21, "%d", &Conf.Least_nonce_per_core);
                          printf("Least_nonce_per_core = %d\n", Conf.Least_nonce_per_core);
                        }
                        else
                        {
                          v65 = strstr(str, "Most_HW_Num=");
                          if ( v65 )
                          {
                            _isoc99_sscanf(v65 + 12, "%d", &Conf.Most_HW_Num);
                            printf("Most_HW_Num = %d\n", Conf.Most_HW_Num);
                          }
                          else
                          {
                            v66 = strstr(str, "close_power_delay=");
                            if ( v66 )
                            {
                              _isoc99_sscanf(v66 + 18, "%d", &Conf.close_power_delay);
                            }
                            else
                            {
                              v67 = strstr(str, "fan_speed=");
                              if ( v67 )
                              {
                                _isoc99_sscanf(v67 + 10, "%d", &Conf.fan_speed);
                                cgpu.fan_speed = Conf.fan_speed;
                                printf("fan_speed = %d\n", Conf.fan_speed);
                              }
                              else
                              {
                                v68 = strstr(str, "HashBoard_Hardware_Version_1=");
                                if ( v68 )
                                {
                                  _isoc99_sscanf(v68 + 29, "%d", &Conf.HashBoard_Hardware_Version_1);
                                  printf("HashBoard_Hardware_Version_1 = %d\n", Conf.HashBoard_Hardware_Version_1);
                                }
                                else
                                {
                                  v69 = strstr(str, "HashBoard_Hardware_Version_2=");
                                  if ( v69 )
                                  {
                                    _isoc99_sscanf(v69 + 29, "%d", &Conf.HashBoard_Hardware_Version_2);
                                    printf("HashBoard_Hardware_Version_2 = %d\n", Conf.HashBoard_Hardware_Version_2);
                                  }
                                  else
                                  {
                                    v70 = strstr(str, "HashBoard_Bom_Version_1=");
                                    if ( v70 )
                                    {
                                      _isoc99_sscanf(v70 + 24, "%d", &Conf.HashBoard_Bom_Version_1);
                                      printf("HashBoard_Bom_Version_1 = %d\n", Conf.HashBoard_Bom_Version_1);
                                    }
                                    else
                                    {
                                      v71 = strstr(str, "HashBoard_Bom_Version_2=");
                                      if ( v71 )
                                      {
                                        _isoc99_sscanf(v71 + 24, "%d", &Conf.HashBoard_Bom_Version_2);
                                        printf("HashBoard_Bom_Version_2 = %d\n", Conf.HashBoard_Bom_Version_2);
                                      }
                                      else
                                      {
                                        v72 = strstr(str, "HashBoard_Product_ID=");
                                        if ( v72 )
                                        {
                                          _isoc99_sscanf(v72 + 21, "%d", &Conf.HashBoard_Product_ID);
                                          printf("HashBoard_Product_ID = %d\n", Conf.HashBoard_Product_ID);
                                        }
                                        else
                                        {
                                          v73 = strstr(str, "timeout_percent=");
                                          if ( v73 )
                                          {
                                            _isoc99_sscanf(v73 + 16, "%d", &Conf.timeout_percent);
                                            cgpu.timeout_percent = Conf.timeout_percent;
                                            printf("timeout_percent = %d\n", LOBYTE(Conf.timeout_percent));
                                          }
                                          else
                                          {
                                            v74 = strstr(str, "baudrate=");
                                            if ( v74 )
                                            {
                                              _isoc99_sscanf(v74 + 9, "%d", &Conf.baud);
                                              cgpu.baud = Conf.baud;
                                              printf("baudrate = %d\n", LOBYTE(Conf.baud));
                                            }
                                            else
                                            {
                                              v75 = strstr(str, "Only_find_ASIC=");
                                              if ( v75 )
                                              {
                                                _isoc99_sscanf(v75 + 15, "%d", &Conf.Only_find_ASIC);
                                                cgpu.Only_find_ASIC = Conf.Only_find_ASIC;
                                                printf("Only_find_ASIC = %d\n", LOBYTE(Conf.Only_find_ASIC));
                                              }
                                              else
                                              {
                                                v76 = strstr(str, "pre_open_core_voltage=");
                                                if ( v76 )
                                                {
                                                  _isoc99_sscanf(v76 + 22, "%d", &Conf.pre_open_core_voltage);
                                                  printf("pre_open_core_voltage = %d\n", Conf.pre_open_core_voltage);
                                                }
                                                else
                                                {
                                                  v77 = strstr(str, "io_strength=");
                                                  if ( v77 )
                                                  {
                                                    _isoc99_sscanf(v77 + 12, "%x", &Conf.io_strength);
                                                    io_strength = Conf.io_strength;
                                                    if ( !Conf.io_strength )
                                                    {
                                                      io_strength = 34677009;
                                                      Conf.io_strength = 34677009;
                                                    }

                                                    cgpu.io_strength = io_strength;
                                                    printf("io_strength = 0x%08x\n", io_strength);
                                                  }
                                                  else
                                                  {
                                                    v79 = strstr(str, "repair_mode=");
                                                    if ( v79 )
                                                    {
                                                      _isoc99_sscanf(v79 + 12, "%d", &Conf.repair_mode);
                                                      cgpu.repair_mode = Conf.repair_mode;
                                                      printf("repair_mode = %d\n", Conf.repair_mode);
                                                    }
                                                    else
                                                    {
                                                      v80 = strstr(str, "Dump_Lost_Nonce=");
                                                      if ( v80 )
                                                      {
                                                        _isoc99_sscanf(v80 + 16, "%d", &Conf.Dump_Lost_Nonce);
                                                        printf("Dump_Lost_Nonce = %d\n", Conf.Dump_Lost_Nonce);
                                                      }
                                                      else
                                                      {
                                                        v81 = strstr(str, "CoreClockDelay=");
                                                        if ( v81 )
                                                        {
                                                          _isoc99_sscanf(v81 + 15, "%x", &Conf.CoreClockDelay);
                                                          printf("CoreClockDelay = 0x%02x\n", Conf.CoreClockDelay);
                                                        }
                                                        else
                                                        {
                                                          v82 = strstr(str, "bad_chip_nonce_rate=");
                                                          if ( v82 )
                                                          {
                                                            _isoc99_sscanf(v82 + 20, "%d", &Conf.bad_chip_nonce_rate);
                                                            printf(
                                                              "bad_chip_nonce_rate = %d\n",
                                                              Conf.bad_chip_nonce_rate);
                                                          }
                                                          else
                                                          {
                                                            v83 = strstr(str, "bad_chip_num=");
                                                            if ( v83 )
                                                            {
                                                              _isoc99_sscanf(v83 + 13, "%d", &Conf.bad_chip_num);
                                                              printf("bad_chip_num = %d\n", Conf.bad_chip_num);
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

LABEL_x8536:
  AsicNum = Conf.AsicNum;
  if ( Conf.AsicNum != 1 )
  {
    if ( !gHashBoard_V9 )
    {
      if ( gHashBoard_BHB91601P || gHashBoard_BHB91601S )
      {
        strcpy(cgpu.workdataPathPrefix, BHB91601_WorkDataPathPrefix);
        strcpy(cgpu.workdataFilePrefix, BTC_WorkDataFilePrefix);
        gPic_addr_high_4_bit = 4194304;
        gChain_Asic_Interval = 3;
        Conf.CoreNum = 256;
        if ( AsicNum == 60 || AsicNum == 72 || AsicNum == 84 )
        {
          BHB91601_ASIC_NUMBER = AsicNum;
        }
        else
        {
LABEL_x87E8:
          BHB91601_ASIC_NUMBER = 84;
          printf("\n!!! %s: Don't find AsicNum in Config.ini, please config it\n\n", "read_config");
        }
      }

      goto LABEL_x85AA;
    }

LABEL_x8766:
    strcpy(cgpu.workdataPathPrefix, V9_WorkDataPathPrefix);
    strcpy(cgpu.workdataFilePrefix, BTC_WorkDataFilePrefix);
    gPic_addr_high_4_bit = 10485760;
    gChain_Asic_Interval = 4;
    Conf.AsicNum = 45;
    Conf.CoreNum = 50;
    Conf.AsicType = 1385;
    if ( gHashBoard_BHB91601P || gHashBoard_BHB91601S )
    {
      strcpy(cgpu.workdataPathPrefix, BHB91601_WorkDataPathPrefix);
      strcpy(cgpu.workdataFilePrefix, BTC_WorkDataFilePrefix);
      Conf.CoreNum = 256;
      gPic_addr_high_4_bit = 4194304;
      gChain_Asic_Interval = 3;
      goto LABEL_x87E8;
    }

    goto LABEL_x85AA;
  }

  AsicType = Conf.AsicType;
  if ( Conf.AsicType == 1385 )
  {
    strcpy(cgpu.workdataPathPrefix, Single_BM1385_WorkDataPathPrefix);
    strcpy(cgpu.workdataFilePrefix, BTC_WorkDataFilePrefix);
    Conf.CoreNum = 50;
    if ( gHashBoard_V9 )
    {
      goto LABEL_x8766;
    }
  }
  else
  {
    if ( gHashBoard_V9 )
    {
      goto LABEL_x8766;
    }

    if ( Conf.AsicType - 13911 <= 1 )
    {
      strcpy(cgpu.workdataPathPrefix, Single_BM1391_WorkDataPathPrefix);
      strcpy(cgpu.workdataFilePrefix, BTC_WorkDataFilePrefix);
      Conf.CoreNum = 256;
    }

    if ( AsicType == 5015 )
    {
      strcpy(cgpu.workdataPathPrefix, Single_BM1397_WorkDataPathPrefix);
      strcpy(cgpu.workdataFilePrefix, Single_BM1397_WorkDataFilePrefix);
      Conf.CoreNum = 672;
    }
  }

  if ( gHashBoard_BHB91601P || gHashBoard_BHB91601S )
  {
    strcpy(cgpu.workdataPathPrefix, BHB91601_WorkDataPathPrefix);
    strcpy(cgpu.workdataFilePrefix, BTC_WorkDataFilePrefix);
    gPic_addr_high_4_bit = 4194304;
    gChain_Asic_Interval = 3;
    Conf.CoreNum = 256;
    goto LABEL_x87E8;
  }

LABEL_x85AA:
  if ( gHashBoard_BHB91603S )
  {
    strcpy(cgpu.workdataPathPrefix, BHB91603_WorkDataPathPrefix);
    strcpy(cgpu.workdataFilePrefix, BTC_WorkDataFilePrefix);
    gPic_addr_high_4_bit = 4194304;
    gChain_Asic_Interval = 2;
    BHB91601_ASIC_NUMBER = 96;
    Conf.CoreNum = 256;
  }

  if ( gHashBoard_BHB07601 )
  {
    strcpy(cgpu.workdataPathPrefix, BHB07601_WorkDataPathPrefix);
    strcpy(cgpu.workdataFilePrefix, BHB07601_WorkDataFilePrefix);
    gPic_addr_high_4_bit = 4194304;
    gChain_Asic_Interval = 5;
    BHB07601_ASIC_NUMBER = 48;
    Conf.CoreNum = 672;
  }
}
