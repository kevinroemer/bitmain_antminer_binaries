bool __cdecl get_chip_ft_program_version(hashboard_qr_code *qr_code, uint8_t *ft_version)
{
  int v2; // r3
  int v3; // r3
  uint8_t v5; // r0
  int v6; // r3
  int v7; // r3
  uint8_t v8; // r0
  int v9; // r3
  int v10; // r3
  int v11; // r1
  int v12; // r0
  int v13; // r4
  int v14; // r3
  int v15; // r3
  int v17; // [sp+0h] [bp-10h]
  int v18; // [sp+0h] [bp-10h]
  int v19; // [sp+4h] [bp-Ch]
  int v20; // [sp+4h] [bp-Ch]
  int v21; // [sp+8h] [bp-8h]
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  char temp[8]; // [sp+84Ch] [bp+83Ch] BYREF

  temp[0] = 0;
  temp[1] = 0;
  temp[2] = 0;
  if ( qr_code->chip_ftversion[0] == 70 )
  {
    temp[0] = qr_code->chip_ftversion[1];
    *ft_version = sub_4B3A4(temp);
    if ( qr_code->chip_ftversion[2] == 86 )
    {
      temp[0] = qr_code->chip_ftversion[3];
      temp[1] = qr_code->chip_ftversion[4];
      v5 = sub_4B3A4(temp);
      ft_version[1] = v5;
      if ( qr_code->chip_ftversion[5] == 66 )
      {
        temp[0] = qr_code->chip_ftversion[6];
        temp[1] = 0;
        v8 = sub_4B3A4(temp);
        ft_version[2] = v8;
        if ( qr_code->chip_ftversion[7] == 67 )
        {
          temp[0] = qr_code->chip_ftversion[8];
          ft_version[3] = sub_4B3A4(temp);
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          v11 = *ft_version;
          v12 = ft_version[1];
          v19 = ft_version[3];
          v17 = ft_version[2];
          sub_4B38C("%s: FT version: F%dV02%dB%dC%d\n");
          v13 = *ft_version;
          v21 = ft_version[3];
          v20 = ft_version[2];
          v18 = ft_version[1];
          sub_4B58C(tmp1, 2048u, "FT version: F%dV02%dB%dC%d");
          log_to_file(tmp1, time_stamp);
          return 1;
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          v14 = (unsigned __int8)qr_code->chip_ftversion[7];
          sub_4B38C("%s: 4th FT version is not C, but is %c\n");
          v15 = (unsigned __int8)qr_code->chip_ftversion[7];
          sub_4B58C(tmp1, 2048u, "4th FT version is not C, but is %c");
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        v9 = (unsigned __int8)qr_code->chip_ftversion[5];
        sub_4B38C("%s: 3rd FT version is not B, but is %c\n");
        v10 = (unsigned __int8)qr_code->chip_ftversion[5];
        sub_4B58C(tmp1, 2048u, "3rd FT version is not B, but is %c");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v6 = (unsigned __int8)qr_code->chip_ftversion[2];
      sub_4B38C("%s: 2nd FT version is not V, but is %c\n");
      v7 = (unsigned __int8)qr_code->chip_ftversion[2];
      sub_4B58C(tmp1, 2048u, "2nd FT version is not V, but is %c");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v2 = (unsigned __int8)qr_code->chip_ftversion[0];
    sub_4B38C("%s: 1st FT version is not F, but is %c\n");
    v3 = (unsigned __int8)qr_code->chip_ftversion[0];
    sub_4B58C(tmp1, 2048u, "1st FT version is not F, but is %c");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
