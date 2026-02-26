uint8_t __cdecl chip_temp_calibration(uint32_t cur_vol)
{
  float v1; // s0
  double v2; // r0
  double v3; // d8
  double v4; // d0
  float v5; // s15
  int v6; // r3
  char time_stamp[48]; // [sp+30h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+60h] [bp+38h] BYREF
  float chip_temp_read[5]; // [sp+860h] [bp+838h] BYREF
  float cal_baord_temp[5]; // [sp+874h] [bp+84Ch] BYREF
  float evntemp_rate2[5]; // [sp+888h] [bp+860h] BYREF
  float power_rate2[5]; // [sp+89Ch] [bp+874h]
  float chip_temp_constanc[5]; // [sp+8B0h] [bp+888h]
  float chip_temp_cal[5]; // [sp+8C4h] [bp+89Ch] BYREF
  float real_chip_power[5]; // [sp+8D8h] [bp+8B0h] BYREF
  float read_baord_temp[5]; // [sp+8ECh] [bp+8C4h] BYREF
  float chip_temp1[5]; // [sp+900h] [bp+8D8h] BYREF
  float evntemp_rate[5]; // [sp+914h] [bp+8ECh]
  float power_rate[5]; // [sp+928h] [bp+900h]
  float chip_temp_base[5]; // [sp+93Ch] [bp+914h]
  float chip_vdd; // [sp+950h] [bp+928h]
  int evntemp_temp; // [sp+954h] [bp+92Ch]
  float chip_temp_ratio; // [sp+958h] [bp+930h]
  float single_chip_power; // [sp+95Ch] [bp+934h]
  float power; // [sp+960h] [bp+938h]
  float leakage; // [sp+964h] [bp+93Ch]
  int avg_num; // [sp+968h] [bp+940h]
  int bin; // [sp+96Ch] [bp+944h]
  int i_4; // [sp+970h] [bp+948h]
  int i_3; // [sp+974h] [bp+94Ch]
  int i_2; // [sp+978h] [bp+950h]
  int i_1; // [sp+97Ch] [bp+954h]
  int i_0; // [sp+980h] [bp+958h]
  int which_chain; // [sp+984h] [bp+95Ch]
  int i; // [sp+988h] [bp+960h]
  float total_power; // [sp+98Ch] [bp+964h]
  _DWORD vars0[6]; // [sp+990h] [bp+968h] BYREF

  bin = 0;
  avg_num = 10;
  leakage = 0.0;
  power = 0.0;
  total_power = 0.0;
  single_chip_power = 0.0;
  chip_temp_ratio = 1.15;
  leakage = (float)Local_Config_Information->Test_Info.Test_Standard.leakage_current;
  leakage = leakage / 1000.0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: leakage = %f\n", "chip_temp_calibration", leakage);
  snprintf(tmp1, 2048u, "leakage = %f", leakage);
  log_to_file(tmp1, time_stamp);
  sleep(10u);
  for ( i = 0; i < avg_num; ++i )
  {
    for ( which_chain = 0; which_chain <= 2; ++which_chain )
    {
      chain_switch_disable(which_chain);
    }

    bitmain_get_power_ac_power();
    power = v1;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: power is %f\n", "chip_temp_calibration", power);
    snprintf(tmp1, 2048u, "power is %f", power);
    log_to_file(tmp1, time_stamp);
    total_power = total_power + power;
    sleep(6u);
  }

  power = (float)(total_power / (float)avg_num) - 200.0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: avg power is %f\n", "chip_temp_calibration", power);
  snprintf(tmp1, 2048u, "avg power is %f", power);
  log_to_file(tmp1, time_stamp);
  chip_temp_base[0] = 0.16;
  chip_temp_base[1] = 0.17;
  chip_temp_base[2] = -0.13667;
  chip_temp_base[3] = 0.14;
  chip_temp_base[4] = 0.05;
  power_rate[0] = 1.68;
  power_rate[1] = 2.4867;
  power_rate[2] = 2.2178;
  power_rate[3] = 2.52;
  power_rate[4] = 1.8467;
  LODWORD(v2) = 1065353216;
  evntemp_rate[0] = 1.0;
  evntemp_rate[1] = 1.0;
  evntemp_rate[2] = 1.004;
  evntemp_rate[3] = 1.0;
  evntemp_rate[4] = 1.0;
  evntemp_temp = 0;
  memset(chip_temp1, 0, sizeof(chip_temp1));
  memset(read_baord_temp, 0, sizeof(read_baord_temp));
  memset(real_chip_power, 0, sizeof(real_chip_power));
  chip_vdd = 0.0;
  chip_vdd = (float)((float)((float)cur_vol / (float)Local_Config_Information->Hash_Board.Voltage_Domain) / 4.0) / 100.0;
  single_chip_power = power / (float)Local_Config_Information->Hash_Board.Asic_Num;
  HIDWORD(v2) = gPattern_test_counter;
  evntemp_temp = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[0];
  for ( i_0 = 0; i_0 <= 4; ++i_0 )
  {
    LODWORD(v2) = gPattern_test_counter;
    HIDWORD(v2) = i_0 + 2;
    *(float *)&vars0[i_0 - 41] = (float)gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i_0 + 2];
  }

  for ( i_1 = 0; i_1 <= 4; ++i_1 )
  {
    *(float *)&vars0[i_1 - 36] = (float)(*(float *)&vars0[i_1 - 21]
                                       + (float)(*(float *)&vars0[i_1 - 26] * single_chip_power))
                               + (float)(*(float *)&vars0[i_1 - 31] * (float)evntemp_temp);
    v3 = (float)(leakage * chip_vdd);
    v4 = *(float *)&vars0[i_1 - 36] * 0.0292;
    exp(v2);
    v5 = v3 * (v4 * 0.1129) / 0.248365753 / 0.25 + chip_vdd * 0.2912 * chip_vdd * 50.0;
    *(float *)&vars0[i_1 - 46] = v5;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: chip %d temp %f chip_vdd %f,leakage %f real_chip_power %f\n",
      "chip_temp_calibration",
      i_1,
      *(float *)&vars0[i_1 - 36],
      chip_vdd,
      leakage,
      *(float *)&vars0[i_1 - 46]);
    snprintf(
      tmp1,
      2048u,
      "chip %d temp %f chip_vdd %f,leakage %f real_chip_power %f",
      i_1,
      *(float *)&vars0[i_1 - 36],
      chip_vdd,
      leakage,
      *(float *)&vars0[i_1 - 46]);
    log_to_file(tmp1, time_stamp);
  }

  memset(chip_temp_cal, 0, sizeof(chip_temp_cal));
  for ( i_2 = 0; i_2 <= 4; ++i_2 )
  {
    *(float *)&vars0[i_2 - 51] = (float)(*(float *)&vars0[i_2 - 21]
                                       + (float)(*(float *)&vars0[i_2 - 26] * *(float *)&vars0[i_2 - 46]))
                               + (float)(*(float *)&vars0[i_2 - 31] * (float)evntemp_temp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: evntemp_temp %d chip %d temp %f chip_vdd %f,leakage %f real_chip_power %f\n",
      "chip_temp_calibration",
      evntemp_temp,
      i_2,
      *(float *)&vars0[i_2 - 36],
      chip_vdd,
      leakage,
      *(float *)&vars0[i_2 - 46]);
    snprintf(
      tmp1,
      2048u,
      "evntemp_temp %d chip %d temp %f chip_vdd %f,leakage %f real_chip_power %f",
      evntemp_temp,
      i_2,
      *(float *)&vars0[i_2 - 36],
      chip_vdd,
      leakage,
      *(float *)&vars0[i_2 - 46]);
    log_to_file(tmp1, time_stamp);
  }

  chip_temp_constanc[0] = 2.41;
  chip_temp_constanc[1] = 2.9867;
  chip_temp_constanc[2] = 0.14;
  chip_temp_constanc[3] = 1.83;
  chip_temp_constanc[4] = 0.5;
  power_rate2[0] = 1.2533;
  power_rate2[1] = 1.8;
  power_rate2[2] = 1.72;
  power_rate2[3] = 2.0267;
  power_rate2[4] = 1.4467;
  evntemp_rate2[0] = 0.972;
  evntemp_rate2[1] = 0.96;
  evntemp_rate2[2] = 1.0;
  evntemp_rate2[3] = 0.988;
  evntemp_rate2[4] = 1.0;
  memset(cal_baord_temp, 0, sizeof(cal_baord_temp));
  memset(chip_temp_read, 0, sizeof(chip_temp_read));
  for ( i_3 = 0; i_3 <= 4; ++i_3 )
  {
    chip_temp_read[i_3] = (float)gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_switch[i_3 + 7]
                        * chip_temp_ratio;
    cal_baord_temp[i_3] = (float)(*(float *)&vars0[i_3 - 56]
                                + (float)(*(float *)&vars0[i_3 - 61] * *(float *)&vars0[i_3 - 46]))
                        + (float)(evntemp_rate2[i_3] * (float)evntemp_temp);
    gSensor_Offset[i_3] = (int)(float)(chip_temp_read[i_3] - *(float *)&vars0[i_3 - 51]);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: chip_temp_cal %f chip_temp_read %f gSensor_Offset %d  cal_baord_temp %f \n",
      "chip_temp_calibration",
      *(float *)&vars0[i_3 - 51],
      chip_temp_read[i_3],
      gSensor_Offset[i_3],
      cal_baord_temp[i_3]);
    snprintf(
      tmp1,
      2048u,
      "chip_temp_cal %f chip_temp_read %f gSensor_Offset %d  cal_baord_temp %f ",
      *(float *)&vars0[i_3 - 51],
      chip_temp_read[i_3],
      gSensor_Offset[i_3],
      cal_baord_temp[i_3]);
    log_to_file(tmp1, time_stamp);
  }

  for ( i_4 = 0; i_4 <= 4; ++i_4 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: sensor calibration fail since cal_baord temp diff to much index %d diff %f\n",
      "chip_temp_calibration",
      i_4,
      (float)(cal_baord_temp[i_4] - *(float *)&vars0[i_4 - 41]));
    snprintf(
      tmp1,
      2048u,
      "sensor calibration fail since cal_baord temp diff to much index %d diff %f",
      i_4,
      (float)(cal_baord_temp[i_4] - *(float *)&vars0[i_4 - 41]));
    log_to_file(tmp1, time_stamp);
    v6 = (int)(float)(cal_baord_temp[i_4] - *(float *)&vars0[i_4 - 41]);
    if ( v6 < 0 )
    {
      v6 = -v6;
    }

    if ( v6 > 6 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: sensor calibration fail since cal_baord temp diff to much index %d diff %f\n",
        "chip_temp_calibration",
        i_4,
        (float)(cal_baord_temp[i_4] - *(float *)&vars0[i_4 - 41]));
      snprintf(
        tmp1,
        2048u,
        "sensor calibration fail since cal_baord temp diff to much index %d diff %f",
        i_4,
        (float)(cal_baord_temp[i_4] - *(float *)&vars0[i_4 - 41]));
      log_to_file(tmp1, time_stamp);
      gHistory_Result[gPattern_test_counter].sensor_calibration_OK = 0;
      return 0;
    }
  }

  return 0;
}
