void __cdecl get_conf(
        void *conf,
        sweep_ctx *sweep_info,
        int test_levels,
        int pt2_level,
        int chain,
        config_ctx *ctx,
        bool re_write_sweep_cfg)
{
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[256]; // [sp+50h] [bp+40h] BYREF
  Local_Config_Info *info; // [sp+150h] [bp+140h]
  int i_0; // [sp+154h] [bp+144h]
  int max_freq; // [sp+158h] [bp+148h]
  int i; // [sp+15Ch] [bp+14Ch]

  info = (Local_Config_Info *)conf;
  if ( conf )
  {
    ctx->is_super = info->Test_Info.Test_Method.Super_Software_Pattern;
    ctx->chain = chain;
    ctx->asics = info->Hash_Board.Asic_Num;
    ctx->domains = info->Hash_Board.Voltage_Domain;
    ctx->asics_in_domain = info->Hash_Board.Asic_Num_Per_Voltage_Domain;
    ctx->asic_domain_num = 4;
    ctx->big_core = info->Hash_Board.Big_Core_Num;
    ctx->asic_small_cores = info->Hash_Board.Small_Core_Num;
    ctx->samll_core_num_in_big_core = info->Hash_Board.Small_Core_Num_In_Big_Core;
    ctx->patter_num = info->Test_Info.Test_Standard.Pattern_Number;
    ctx->abnormal_core = 79;
    ctx->interval = gAddress_interval;
    ctx->reg.ccdly_sel = info->Test_Info.Asic_Register.CCdly_Sel;
    ctx->reg.pwth_sel = info->Test_Info.Asic_Register.Pwth_Sel;
    ctx->reg.swpf_mode = info->Test_Info.Asic_Register.Swpf_Mode;
    ctx->reg.pulse_mode = info->Test_Info.Asic_Register.Pulse_Mode;
    ctx->reg.clk_sel = info->Test_Info.Asic_Register.Clk_Sel;
    ctx->reg.ro_relay_en = info->Test_Info.Asic_Register.RO_Relay_En;
    ctx->reg.co_relay_en = info->Test_Info.Asic_Register.CO_Relay_En;
    ctx->reg.diode_vdd_mux_sel = info->Test_Info.Asic_Register.Diode_Vdd_Mux_Sel;
    ctx->speed.baudrate = info->Test_Info.Test_Speed.Baudrate;
    ctx->speed.timeout = info->Test_Info.Test_Speed.Timeout;
    memcpy(&ctx->board, info->Hash_Board.Asic_Type, 16u);
    ctx->board.switch_sensor.read_from_switch = 0;
    if ( info->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      ctx->board.switch_sensor.read_from_switch = 1;
      ctx->board.switch_sensor.switch_addr = info->Hash_Board.Sensor_Info.switch_sensor.switch_addr;
      ctx->board.switch_sensor.switch_sensor_num = info->Hash_Board.Sensor_Info.switch_sensor.sensor_num;
      ctx->board.sensor.sensor_num = info->Hash_Board.Sensor_Info.switch_sensor.sensor_num;
      for ( i = 0; ctx->board.switch_sensor.switch_sensor_num > i; ++i )
      {
        ctx->board.switch_sensor.switch_sensor_info[i].channel_id = info->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].channel;
        ctx->board.switch_sensor.switch_sensor_info[i].power_supply_ctrlboard = info->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].power_supply_ctrlboard;
        ctx->board.switch_sensor.switch_sensor_info[i].sensor_addr = info->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].sensor_addr;
        ctx->board.switch_sensor.switch_sensor_info[i].bind_asic = info->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].bind_asic;
      }
    }
    else
    {
      ctx->board.sensor.sensor_num = 2;
      memcpy(&ctx->board.sensor, &info->Hash_Board.Sensor_Info.CtrlBoard_Sensor, 24u);
    }

    ctx->temp.cool_board_time = info->Test_Info.Temperature.Time_For_Cooling_Hashboard;
    ctx->temp.temp_gap = info->Test_Info.Temperature.Start_Temp_Gap_Pic;
    ctx->temp.wait_cool_time = info->Test_Info.Temperature.Max_Wait_Cooling_Down_Time;
    ctx->fan.fan_speed = info->Test_Info.Fan.Fan_Speed;
    ctx->fan.work_fan_speed = info->Test_Info.Fan.Work_Fan_Speed;
    ctx->standard.asic_nonce_rate = info->Test_Info.Test_Standard.Asic_Nonce_Rate;
    ctx->standard.invalid_core_num = info->Test_Info.Test_Standard.Invalid_Core_Number;
    ctx->standard.least_nonce_per_core = info->Test_Info.Test_Standard.Least_Nonce_Per_Core;
    ctx->standard.nonce_rate = info->Test_Info.Test_Standard.Nonce_Rate;
    ctx->freq_flex = info->Test_Info.Freq_Flex;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : freq_flex:%d\n", "get_conf", ctx->freq_flex);
    snprintf(tmp1, 256u, "freq_flex:%d", ctx->freq_flex);
    log_to_file(tmp1, time_stamp);
    sweep_info->reuse = info->Test_Info.Sweep_Cfg.Data_Reuse_Mode;
    sweep_info->bias = (float)info->Test_Info.Sweep_Cfg.Freq_Float_Percent / 100.0;
    sweep_info->mode = info->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode == 0;
    if ( !sweep_info->reuse || re_write_sweep_cfg )
    {
      sweep_info->voltage = info->Test_Info.Test_Standard.Test_Loop[0].Voltage;
      sweep_info->range_freq[0] = (float)*(&info->Test_Info.Test_Standard.Asic_Nonce_Rate + 4 * test_levels);
      sweep_info->range_freq[1] = (float)(int)(float)(sweep_info->range_freq[0] * (float)(sweep_info->bias + 1.0));
    }

    if ( !strncmp(info->Test_Process, "PT3", 3u) || info->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
    {
      if ( pt2_level >= 0 )
      {
        if ( pt2_level >= test_levels )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : pt2 sweep cfg err!,pt2_level:%d,test_levels:%d\n", "get_conf", pt2_level, test_levels);
          snprintf(tmp1, 256u, "pt2 sweep cfg err!,pt2_level:%d,test_levels:%d", pt2_level, test_levels);
          log_to_file(tmp1, time_stamp);
          sweep_info->range_freq[0] = (float)(*(&info->Test_Info.Test_Standard.Asic_Nonce_Rate + 4 * test_levels)
                                            + ctx->freq_flex
                                            - 25);
        }
        else
        {
          sweep_info->range_freq[0] = (float)(info->Test_Info.Test_Standard.Test_Loop[pt2_level].Frequence
                                            + ctx->freq_flex);
        }
      }
      else
      {
        sweep_info->range_freq[0] = (float)(*(&info->Test_Info.Test_Standard.Asic_Nonce_Rate + 4 * test_levels)
                                          + ctx->freq_flex
                                          - 25);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : pt2 test fail at last level,sweep level adjust from [%d]-->[%d]\n",
          "get_conf",
          *(&info->Test_Info.Test_Standard.Asic_Nonce_Rate + 4 * test_levels),
          *(&info->Test_Info.Test_Standard.Asic_Nonce_Rate + 4 * test_levels) - 25);
        snprintf(
          tmp1,
          256u,
          "pt2 test fail at last level,sweep level adjust from [%d]-->[%d]",
          *(&info->Test_Info.Test_Standard.Asic_Nonce_Rate + 4 * test_levels),
          *(&info->Test_Info.Test_Standard.Asic_Nonce_Rate + 4 * test_levels) - 25);
        log_to_file(tmp1, time_stamp);
      }

      sweep_info->range_freq[1] = (float)(int)(float)(sweep_info->range_freq[0] * (float)(sweep_info->bias + 1.0));
    }

    sweep_info->pre_open_core_voltage = *(&info->Test_Info.Test_Standard.leakage_current + 4 * test_levels);
    if ( info->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range )
    {
      sweep_info->range_freq[0] = (float)info->Test_Info.Sweep_Cfg.Sweep_Min_Freq;
      sweep_info->range_freq[1] = (float)info->Test_Info.Sweep_Cfg.Sweep_Max_Freq;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : forece reset freq from [%.0f] to [%.0f]\n",
        "get_conf",
        sweep_info->range_freq[0],
        sweep_info->range_freq[1]);
      snprintf(
        tmp1,
        256u,
        "forece reset freq from [%.0f] to [%.0f]",
        sweep_info->range_freq[0],
        sweep_info->range_freq[1]);
      log_to_file(tmp1, time_stamp);
    }

    max_freq = 0;
    for ( i_0 = 0; i_0 < test_levels; ++i_0 )
    {
      ctx->tests[i_0].voltage = info->Test_Info.Test_Standard.Test_Loop[i_0].Voltage;
      ctx->tests[i_0].pre_open_core_voltage = info->Test_Info.Test_Standard.Test_Loop[i_0].Pre_Open_Core_Voltage;
      ctx->tests[i_0].level = info->Test_Info.Test_Standard.Test_Loop[i_0].Level;
      ctx->tests[i_0].freq = info->Test_Info.Test_Standard.Test_Loop[i_0].Frequence;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : cfg index[%d],level:[%d],freq:[%d]\n", "get_conf", i_0, ctx->tests[i_0].level, ctx->tests[i_0].freq);
      snprintf(tmp1, 256u, "cfg index[%d],level:[%d],freq:[%d]", i_0, ctx->tests[i_0].level, ctx->tests[i_0].freq);
      log_to_file(tmp1, time_stamp);
      if ( ctx->tests[i_0].freq > max_freq )
      {
        max_freq = ctx->tests[i_0].freq;
      }
    }

    if ( sweep_info->range_freq[1] < (float)(max_freq + ctx->freq_flex + 25) )
    {
      sweep_info->range_freq[1] = (float)(max_freq + ctx->freq_flex + 25);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : reset range[1]:%.2f\n", "get_conf", sweep_info->range_freq[1]);
      snprintf(tmp1, 256u, "reset range[1]:%.2f", sweep_info->range_freq[1]);
      log_to_file(tmp1, time_stamp);
    }

    ctx->test_levels = test_levels;
    ctx->sweeped_res_index = -1;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep_info:reuse:%d\n", "get_conf", sweep_info->reuse);
    snprintf(tmp1, 256u, "sweep_info:reuse:%d", sweep_info->reuse);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep_info:bias:%f\n", "get_conf", sweep_info->bias);
    snprintf(tmp1, 256u, "sweep_info:bias:%f", sweep_info->bias);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep_info:mode:%d\n", "get_conf", sweep_info->mode);
    snprintf(tmp1, 256u, "sweep_info:mode:%d", sweep_info->mode);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep_info:voltage:%d\n", "get_conf", sweep_info->voltage);
    snprintf(tmp1, 256u, "sweep_info:voltage:%d", sweep_info->voltage);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep_info:range_freq:[%f],[%f]\n", "get_conf", sweep_info->range_freq[0], sweep_info->range_freq[1]);
    snprintf(tmp1, 256u, "sweep_info:range_freq:[%f],[%f]", sweep_info->range_freq[0], sweep_info->range_freq[1]);
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : conf is null\n\n", "get_conf");
    strcpy(tmp1, "conf is null\n");
    log_to_file(tmp1, time_stamp);
  }
}
