bool check_chain_plug_status()
{
  bitmain_sys_capability_t info; // [sp+800h] [bp+800h] BYREF
  bool ret; // [sp+927h] [bp+927h]

  ret = 0;
  get_system_capability(&info);
  if ( g_user_chain != 255 )
  {
    return check_specific_chain(g_user_chain);
  }

  if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
  {
    if ( info.board_num )
    {
      gHashBoard_plug_in = check_specific_chain(0) || check_specific_chain(1) || check_specific_chain(2);
    }
    else
    {
      gHashBoard_plug_in = 0;
    }
  }

  else if ( info.board_num == 1 )
  {
    if ( info.board[0].board_id == 3 )
    {
      gHashBoard_plug_in = 0;
    }
  }
  else
  {
    gHashBoard_plug_in = info.board_num != 0;
  }

  return gHashBoard_plug_in;
}
