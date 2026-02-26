void __fastcall jump_to_app_CheckAndRestorePIC_T9_18(int chainIndex)
{
  int v2; // r0
  unsigned __int8 v3; // r8
  int v4; // r7
  int v5; // r8
  unsigned __int8 v6; // [sp+7h] [bp-105h] BYREF
  char logstr[260]; // [sp+8h] [bp-104h] BYREF

  if ( fpga_version <= 13 )
  {
    v2 = chainIndex / 3;
    if ( chainIndex == 3 * (chainIndex / 3) )
    {
      v3 = v2;
      sprintf(logstr, "chain[%d] PIC jump to app\n", chainIndex);
      writeInitLogFile(logstr);
      dsPIC33EP16GS202_jump_to_app_from_loader(v3);
      get_pic_software_version(chainIndex, &v6);
      sprintf(logstr, "Check chain[%d] PIC fw version=0x%02x\n", chainIndex, v6);
      writeInitLogFile(logstr);
      if ( v6 != 3 )
      {
        v4 = 2;
        do
        {
          sprintf(logstr, "chain[%d] PIC need restore ...\n", chainIndex);
          writeInitLogFile(logstr);
          dsPIC33EP16GS202_update_pic_app_program(v3);
          dsPIC33EP16GS202_jump_to_app_from_loader(v3);
          get_pic_software_version(chainIndex, &v6);
          sprintf(logstr, "After restore: chain[%d] PIC fw version=0x%02x\n", chainIndex, v6);
          writeInitLogFile(logstr);
          if ( v6 == 3 )
          {
            break;
          }

          --v4;
        }
        while ( v4 );
      }
    }
  }

  else if ( (unsigned int)(chainIndex - 1) <= 2 )
  {
    sprintf(logstr, "chain[%d] PIC jump to app\n", chainIndex);
    writeInitLogFile(logstr);
    dsPIC33EP16GS202_jump_to_app_from_loader(chainIndex);
    get_pic_software_version(chainIndex, &v6);
    sprintf(logstr, "Check chain[%d] PIC fw version=0x%02x\n", chainIndex, v6);
    writeInitLogFile(logstr);
    if ( v6 != 3 )
    {
      v5 = 2;
      do
      {
        sprintf(logstr, "chain[%d] PIC need restore ...\n", chainIndex);
        writeInitLogFile(logstr);
        dsPIC33EP16GS202_update_pic_app_program(chainIndex);
        dsPIC33EP16GS202_jump_to_app_from_loader(chainIndex);
        get_pic_software_version(chainIndex, &v6);
        sprintf(logstr, "After restore: chain[%d] PIC fw version=0x%02x\n", chainIndex, v6);
        writeInitLogFile(logstr);
        if ( v6 == 3 )
        {
          break;
        }

        --v5;
      }
      while ( v5 );
    }
  }
}
