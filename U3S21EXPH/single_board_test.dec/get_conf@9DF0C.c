void __cdecl get_conf(
        void *conf,
        sweep_ctx *sweep_info,
        int test_levels,
        int pt2_level,
        int chain,
        config_ctx *ctx,
        bool re_write_sweep_cfg)
{
  int v7; // r2
  int reuse; // r3
  int mode; // r3
  int asic_nonce_rate; // r3
  int v11; // r3
  uint32_t voltage; // r3
  uint32_t v13; // r3
  double v14; // d6
  uint32_t v15; // [sp+0h] [bp-10h]
  double v16; // [sp+0h] [bp-10h]
  int level; // [sp+0h] [bp-10h]
  double bias; // [sp+0h] [bp-10h]
  double v19; // [sp+0h] [bp-10h]
  double v20; // [sp+0h] [bp-10h]
  int freq; // [sp+4h] [bp-Ch]
  double v22; // [sp+8h] [bp-8h]
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+54h] [bp+44h] BYREF
  Local_Config_Info *info; // [sp+854h] [bp+844h]
  int i_0; // [sp+858h] [bp+848h]
  int i; // [sp+85Ch] [bp+84Ch]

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
    ctx->interval = 1;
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
    sub_4B2D8(&ctx->board, info->Hash_Board.Asic_Type, 16u);
    ctx->board.sensor.sensor_num = 2;
    sub_4B2D8(&ctx->board.sensor, &info->Hash_Board.Sensor_Info.CtrlBoard_Sensor, 16u);
    for ( i = 0; ctx->board.sensor.sensor_num > i; ++i )
    {
      ctx->board.sensor.sensor_addr[i] = gCtrlBoard_sensor_low_3_bits_addr[i];
      v15 = ctx->board.sensor.sensor_addr[i];
      sub_4B58C(tmp1, 256u, "sensor[%d],addr[%d]");
      sub_4B504(tmp1);
    }

    ctx->temp.cool_board_time = info->Test_Info.Temperature.Time_For_Cooling_Hashboard;
    ctx->temp.temp_gap = info->Test_Info.Temperature.Start_Temp_Gap_Pic;
    ctx->temp.wait_cool_time = info->Test_Info.Temperature.Max_Wait_Cooling_Down_Time;
    ctx->fan.fan_speed = info->Test_Info.Fan.Fan_Speed;
    ctx->fan.work_fan_speed = info->Test_Info.Fan.Work_Fan_Speed;
    ctx->standard.invalid_core_num = info->Test_Info.Test_Standard.Invalid_Core_Number;
    ctx->standard.least_nonce_per_core = info->Test_Info.Test_Standard.Least_Nonce_Per_Core;
    if ( ctx->is_super )
    {
      ctx->standard.asic_nonce_rate = 9800;
      ctx->standard.nonce_rate = 9800;
    }
    else
    {
      ctx->standard.asic_nonce_rate = 9910;
      ctx->standard.nonce_rate = 9930;
    }

    sweep_info->reuse = info->Test_Info.Sweep_Cfg.Data_Reuse_Mode;
    sweep_info->bias = (float)info->Test_Info.Sweep_Cfg.Freq_Float_Percent / 100.0;
    sweep_info->mode = info->Test_Info.Sweep_Cfg.Force_Reset_Power_Mode == 0;
    if ( !sweep_info->reuse || re_write_sweep_cfg )
    {
      sweep_info->voltage = info->Test_Info.Test_Standard.Test_Loop[0].Voltage;
      sweep_info->range_freq[0] = (float)*(&info->Test_Info.Test_Standard.Most_HW_Num + 4 * test_levels);
      sweep_info->range_freq[1] = (float)(int)(float)(sweep_info->range_freq[0] * (float)(sweep_info->bias + 1.0));
    }

    sub_4B58C(tmp1, 256u, "pt2_level: %d, test_levels:%d");
    sub_4B504(tmp1);
    if ( !sub_4B5A4(info->Test_Process, "PT3", 3u)
      || !sub_4B5A4(info->Test_Process, "PT1&PT3", 7u)
      || info->Test_Info.Sweep_Cfg.Force_PT2_Before_Sweep )
    {
      if ( pt2_level >= 0 )
      {
        if ( pt2_level >= test_levels )
        {
          sub_4B58C(tmp1, 256u, "pt2 sweep cfg err!, pt2_level: %d, test_levels: %d");
          sub_4B504(tmp1);
          sweep_info->range_freq[0] = (float)(*(&info->Test_Info.Test_Standard.Most_HW_Num + 4 * test_levels) - 20);
        }
        else
        {
          sweep_info->range_freq[0] = (float)info->Test_Info.Test_Standard.Test_Loop[pt2_level].Frequence;
        }
      }
      else
      {
        sweep_info->range_freq[0] = (float)(*(&info->Test_Info.Test_Standard.Most_HW_Num + 4 * test_levels) - 20);
        v7 = *(&info->Test_Info.Test_Standard.Most_HW_Num + 4 * test_levels);
        v16 = sweep_info->range_freq[0];
        sub_4B58C(tmp1, 256u, "pt2 test fail at last level, sweep level adjust from [%d]-->[%.02f]");
        sub_4B504(tmp1);
      }

      sweep_info->range_freq[1] = (float)(int)(float)(sweep_info->range_freq[0] * (float)(sweep_info->bias + 1.0));
    }

    sweep_info->pre_open_core_voltage = info->Test_Info.Test_Standard.Test_Loop[0].Pre_Open_Core_Voltage;
    if ( info->Test_Info.Sweep_Cfg.Force_Reset_Freq_Range )
    {
      sweep_info->range_freq[0] = (float)info->Test_Info.Sweep_Cfg.Sweep_Min_Freq;
      sweep_info->range_freq[1] = (float)info->Test_Info.Sweep_Cfg.Sweep_Max_Freq;
    }

    for ( i_0 = 0; i_0 < test_levels; ++i_0 )
    {
      ctx->tests[i_0].voltage = info->Test_Info.Test_Standard.Test_Loop[i_0].Voltage;
      ctx->tests[i_0].pre_open_core_voltage = info->Test_Info.Test_Standard.Test_Loop[i_0].Pre_Open_Core_Voltage;
      ctx->tests[i_0].level = info->Test_Info.Test_Standard.Test_Loop[i_0].Level;
      ctx->tests[i_0].freq = info->Test_Info.Test_Standard.Test_Loop[i_0].Frequence;
      freq = ctx->tests[i_0].freq;
      level = ctx->tests[i_0].level;
      sub_4B58C(tmp1, 256u, "cfg index[%d],level:[%d],freq:[%d]");
      sub_4B504(tmp1);
    }

    ctx->test_levels = test_levels;
    ctx->sweeped_res_index = -1;
    reuse = sweep_info->reuse;
    sub_4B58C(tmp1, 256u, "sweep_info:reuse:%d");
    sub_4B504(tmp1);
    bias = sweep_info->bias;
    sub_4B58C(tmp1, 256u, "sweep_info:bias:%f");
    sub_4B504(tmp1);
    mode = sweep_info->mode;
    sub_4B58C(tmp1, 256u, "sweep_info:mode:%d");
    sub_4B504(tmp1);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    asic_nonce_rate = ctx->standard.asic_nonce_rate;
    sub_4B38C("%s: asic nonce rate: %d / 10000\n");
    v11 = ctx->standard.asic_nonce_rate;
    sub_4B58C(tmp1, 2048u, "asic nonce rate: %d / 10000");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    voltage = sweep_info->voltage;
    sub_4B38C("%s: sweep_info:voltage:%d\n");
    v13 = sweep_info->voltage;
    sub_4B58C(tmp1, 2048u, "sweep_info:voltage:%d");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v14 = sweep_info->range_freq[0];
    v19 = sweep_info->range_freq[1];
    sub_4B38C("%s: sweep_info:range_freq:[%f],[%f]\n");
    v22 = sweep_info->range_freq[1];
    v20 = sweep_info->range_freq[0];
    sub_4B58C(tmp1, 2048u, "sweep_info:range_freq:[%f],[%f]");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    strcpy(tmp1, "conf is null\n");
    sub_4B504(tmp1);
  }
}
