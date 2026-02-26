int process_config()
{
  bool v0; // zf
  int v1; // r0
  int v2; // r3
  int v3; // r1
  int v4; // r1
  int v5; // r1
  char s[2052]; // [sp+8h] [bp-804h] BYREF

  dword_2F87E8 = dword_2F45C8;
  dword_2F8838 = dword_2F4620;
  dword_2F8834 = dword_2F461C;
  if ( dword_2F45C8 == 1 )
  {
    if ( dword_2F461C != 1 )
    {
      goto LABEL_xBB78;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(s, "Can't get temperature from ASIC in FIL mode!\n");
      applog(3, s, 0);
    }

    return -1;
  }

  v0 = dword_2F461C == 1;
  if ( dword_2F461C == 1 )
  {
    v0 = dword_2F45C8 == 0;
  }

  if ( !v0 )
  {
LABEL_xBB78:
    dword_2F8844 = dword_2F4638;
    dword_2F8848 = dword_2F463C;
    dword_2F884C = dword_2F4640;
    dword_2F8850 = dword_2F4644;
    dword_2F8854 = dword_2F4648;
    dword_2F8858 = dword_2F464C;
    dword_2F8820 = dword_2F4608;
    dword_2F8824 = dword_2F460C;
    dword_2F8828 = dword_2F4610;
    dword_2F882C = dword_2F4614;
    dword_2F87EC = 1387;
    dword_2F45B0 = 3;
    dword_2F87DC = 3;
    dword_2F87C4 = dword_2F45B4;
    dword_2F87E0 = 128;
    v1 = calculate_core_number();
    dword_2F87FC = dword_2F45DC;
    dword_2F87E4 = dword_2F45C0;
    dword_2F87F0 = dword_2F45D0;
    dword_2F87F4 = dword_2F45D4;
    dword_2F8804 = dword_2F45E4;
    dword_2F87F8 = dword_2F45D8;
    dword_2F8814 = dword_2F4604;
    dword_2F8830 = dword_2F4618;
    dword_2F8800 = dword_2F45E0;
    dword_2F880C = dword_2F45FC;
    dword_2F8808 = dword_2F45E8;
    dword_2F8810 = dword_2F4600;
    dword_2F8860 = dword_2F4658;
    dword_2F87C8 = dword_2F459C;
    dword_2F8864 = dword_2F465C;
    dword_2F8868 = dword_2F4660;
    dword_2F886C = dword_2F4664;
    dword_2F8870 = dword_2F4668;
    dword_2F8874 = dword_2F466C;
    if ( dword_2F45A0 <= 0 )
    {
      dword_2F87CC = 95 * (dword_2F87DC * (16777216 / v1) / dword_2F459C) / 100;
    }
    else
    {
      dword_2F87CC = dword_2F45A0;
    }

    v2 = dword_2F458C;
    dword_2F87D0 = 26;
    if ( (unsigned int)(dword_2F458C - 1) > 4999 )
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
      {
        v3 = dword_2F4590;
        v2 = conf;
        if ( !((dword_2F4590 > conf) | ((unsigned int)dword_2F4590 >> 31)) )
        {
          goto LABEL_xBCC4;
        }

        goto LABEL_xBF6C;
      }

      snprintf(s, 2048u, "$$$$Config argument DataCount:%d err\n", dword_2F458C);
      applog(3, s, 0);
      v2 = conf;
    }
    else
    {
      conf = dword_2F458C;
    }

    v3 = dword_2F4590;
    if ( !((dword_2F4590 > v2) | ((unsigned int)dword_2F4590 >> 31)) )
    {
LABEL_xBCC4:
      dword_2F87B8 = v3;
      goto LABEL_xBCC8;
    }

    if ( use_syslog || opt_log_output )
    {
LABEL_xBD7A:
      snprintf(s, 2048u, "$$$$Config argument DataCount:%d err\n", dword_2F458C);
      applog(3, s, 0);
      v2 = conf;

LABEL_xBCC8:
      v4 = dword_2F4594;
      if ( !((dword_2F4594 > v2) | ((unsigned int)dword_2F4594 >> 31)) )
      {
LABEL_xBCDA:
        dword_2F87BC = v4;
        goto LABEL_xBCDE;
      }

      if ( use_syslog || opt_log_output )
      {
LABEL_xBDBC:
        snprintf(s, 2048u, "$$$$Config argument DataCount:%d err\n", dword_2F458C);
        applog(3, s, 0);
        v2 = conf;

LABEL_xBCDE:
        v5 = dword_2F4598;
        if ( !((dword_2F4598 > v2) | ((unsigned int)dword_2F4598 >> 31)) )
        {
LABEL_xBCF0:
          dword_2F87C0 = v5;
          return 0;
        }

        if ( use_syslog || opt_log_output )
        {
          goto LABEL_xBE0A;
        }

        goto LABEL_xBE02;
      }

LABEL_xBF96:
      if ( opt_log_level <= 2 )
      {
        v5 = dword_2F4598;
        if ( !((dword_2F4598 > conf) | ((unsigned int)dword_2F4598 >> 31)) )
        {
          goto LABEL_xBCF0;
        }

LABEL_xBE02:
        if ( opt_log_level <= 2 )
        {
          return 0;
        }

LABEL_xBE0A:
        snprintf(s, 2048u, "$$$$Config argument DataCount:%d err\n", dword_2F458C);
        applog(3, s, 0);
        return 0;
      }

      goto LABEL_xBDBC;
    }

LABEL_xBF6C:
    if ( opt_log_level <= 2 )
    {
      v4 = dword_2F4594;
      v2 = conf;
      if ( !((dword_2F4594 > conf) | ((unsigned int)dword_2F4594 >> 31)) )
      {
        goto LABEL_xBCDA;
      }

      goto LABEL_xBF96;
    }

    goto LABEL_xBD7A;
  }

  unk_2F457C = dword_2F4620;
  unk_2F457D = 1;
  unk_2F457E = 3;
  if ( dword_2F4624 + dword_2F4628 + dword_2F462C + dword_2F4630 )
  {
    byte_2F883F = dword_2F4630;
    byte_2F883C = dword_2F4624;
    byte_2F883D = dword_2F4628;
    byte_2F883E = dword_2F462C;
    unk_2F457F = byte_2F4634;
    byte_2F8840 = byte_2F4634;
    unk_2F4580 = byte_2F4634;
    unk_2F4581 = byte_2F4634;
    unk_2F4582 = byte_2F4634;
    byte_2F885C = dword_2F4650;
    byte_2F885D = dword_2F4654;
    goto LABEL_xBB78;
  }

  if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
  {
    return -1;
  }

  strcpy(s, "Must set temperature sensor address!\n");
  applog(3, s, 0);
  return -1;
}
