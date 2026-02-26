int __fastcall Calibration_voltage(unsigned __int8 which_chain, unsigned __int8 which_iic)
{
  unsigned int v3; // r6
  int v4; // r4
  unsigned int target_voltage; // r10
  float v6; // s30
  int v7; // r5
  float v8; // s31
  unsigned int vol0; // [sp+10h] [bp-14h] BYREF
  unsigned int vol1; // [sp+14h] [bp-10h] BYREF
  unsigned int vol2; // [sp+18h] [bp-Ch] BYREF
  unsigned int vol3; // [sp+1Ch] [bp-8h] BYREF

  v3 = which_chain;
  vol0 = 0;
  vol1 = 0;
  vol2 = 0;
  v4 = 256;
  vol3 = 0;
  target_voltage = get_target_voltage();
  v6 = 0.0;
  v7 = power_calculate_voltage(target_voltage);
  power_set_voltage(v7);
  printf("\n--- %s: target_V0 = %d, N = %d\n", "Calibration_voltage", target_voltage, v7);
  write(power_control_fd, "0", 1u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][73][183]);
  enable_dsPIC33EP16GS202_dc_dc(v3, which_iic, 1u);
  usleep((__useconds_t)&gAsic_Core_Nonce_Num[0][73][183]);
  while ( 1 )
  {
    while ( dsPIC33EP16GS202_read_out_4_voltage(which_iic, v3, &vol0, &vol1, &vol2, &vol3) != 1 )
    {
      if ( !--v4 )
      {
        goto LABEL_x1BA;
      }
    }

    if ( gHashBoard_BHB91601P )
    {
      if ( BHB91601_ASIC_NUMBER == 60 )
      {
        v6 = (double)vol0 * 3.3 * 0.000244140625 * 43.0 / 10.0 * 100.0;
      }

      else if ( BHB91601_ASIC_NUMBER == 84 )
      {
        v6 = (double)vol0 * 3.3 * 0.000244140625 * 40.0 / 10.0 * 100.0;
      }
    }

    else if ( gHashBoard_BHB91601S )
    {
      v6 = (double)vol0 * 3.3 * 0.000244140625 * 73.0 / 10.0 * 100.0;
    }
    else
    {
      printf("\n!!! %s Please check Hashboard type!\n\n", "Calibration_voltage");
    }

    v8 = v6 - (float)target_voltage;
    printf(
      "\n--- %s: voltage_V0 = %f, target_V0 = %d, error_value = %f\n\n",
      "Calibration_voltage",
      v6,
      target_voltage,
      v8);
    if ( v8 < 0.0 )
    {
      v8 = -v8;
    }

    if ( v8 < (float)Conf.Voltage_accuracy )
    {
      printf(
        "\n--- %s: Calibration voltage done. voltage_V0 = %f, N = %d, Voltage_accuracy = %d\n",
        "Calibration_voltage",
        v6,
        v7,
        Conf.Voltage_accuracy);
      return 0;
    }

    if ( v6 > (float)target_voltage )
    {
      break;
    }

    if ( !v7 )
    {
      printf("\n!!! %s: N = %d, fail\n", "Calibration_voltage", 0);
      enable_dsPIC33EP16GS202_dc_dc(v3, which_iic, 0);
      write(power_control_fd, "1", 1u);
      return -3;
    }

    LOBYTE(v7) = v7 - 1;

LABEL_x192:
    v7 = (unsigned __int8)v7;
    printf("\n--- %s: N = %d\n", "Calibration_voltage", (unsigned __int8)v7);
    power_set_voltage(v7);
    usleep(1000000u);
    if ( !--v4 )
    {
LABEL_x1BA:
      printf("\n!!! %s: calibration_counter = %d, fail\n", "Calibration_voltage", 256);
      return -1;
    }
  }

  if ( v7 != 255 )
  {
    LOBYTE(v7) = v7 + 1;
    goto LABEL_x192;
  }

  printf("\n!!! %s: N = %d, fail\n", "Calibration_voltage", 255);
  enable_dsPIC33EP16GS202_dc_dc(v3, which_iic, 0);
  write(power_control_fd, "1", 1u);
  return -2;
}
