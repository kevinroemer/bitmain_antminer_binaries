uint16_t __cdecl get_asic_name(char *asic_type)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( !sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1398") )
  {
    return 5016;
  }

  if ( !sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1360") )
  {
    return 4960;
  }

  if ( !sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1362") )
  {
    return 4962;
  }

  if ( !sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") )
  {
    return 5017;
  }

  if ( !sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1366") )
  {
    return 4966;
  }

  if ( !sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1368") )
  {
    return 4968;
  }

  if ( !sub_4B648(Local_Config_Information->Hash_Board.Asic_Type, "BM1370") )
  {
    return 4976;
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Can't find Asic_Type: %s\n");
  sub_4B58C(tmp1, 2048u, "Can't find Asic_Type: %s");
  log_to_file(tmp1, time_stamp);
  return 0;
}
