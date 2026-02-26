bool __cdecl set_dac_voltage(char *board_name, uint8_t which_chain, double voltage)
{
  double v3; // d0
  double v4; // r2
  double voltagea; // [sp+0h] [bp+0h] BYREF
  uint8_t which_chaina; // [sp+Bh] [bp+Bh]
  char *board_namea; // [sp+Ch] [bp+Ch] BYREF
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+44h] [bp+44h] BYREF
  uint32_t voltage_N; // [sp+844h] [bp+844h]

  board_namea = board_name;
  voltagea = v3;
  which_chaina = which_chain;
  voltage_N = 0;
  if ( sub_4B648(board_name, "NBT2006-36") )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: %s not use dac\n");
    sub_4B58C(tmp1, 2048u, "%s not use dac");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    LODWORD(v4) = &voltagea;
    HIDWORD(v4) = &board_namea;
    if ( !convert_V_to_N(board_namea, v4, (uint32_t *)LODWORD(voltagea))
      || !set_voltage_by_N(board_namea, which_chaina, voltage_N) )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: fail\n");
      strcpy(tmp1, "fail");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
