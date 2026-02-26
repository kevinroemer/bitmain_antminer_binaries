int process_config()
{
  FILE *v2; // [sp+Ch] [bp+4h]
  FILE *v3; // [sp+10h] [bp+8h]
  FILE *v4; // [sp+14h] [bp+Ch]
  FILE *v5; // [sp+18h] [bp+10h]
  FILE *v6; // [sp+1Ch] [bp+14h]
  FILE *stream; // [sp+20h] [bp+18h]
  int v8; // [sp+24h] [bp+1Ch]

  dword_FB5DF4 = dword_7B4C7C;
  dword_FB5E40 = dword_7B4CD0;
  dword_FB5E3C = dword_7B4CCC;
  if ( dword_7B4C7C == 1 && dword_FB5E3C == 1 )
  {
    if ( (unsigned int)log_level > 1 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: Can't get temperature from ASIC in FIL mode!\n", "driver-bitmain.c", 1282);
      }

      fclose(stream);
    }

    return -1;
  }

  if ( dword_7B4C7C || dword_FB5E3C != 1 )
  {
    goto LABEL_xAE4E;
  }

  byte_163B9D0 = dword_7B4CD0;
  byte_163B9D1 = 1;
  byte_163B9D2 = 3;
  if ( dword_7B4CE0 + dword_7B4CD4 + dword_7B4CD8 + dword_7B4CDC )
  {
    byte_FB5E44 = dword_7B4CD4;
    byte_FB5E45 = dword_7B4CD8;
    byte_FB5E46 = dword_7B4CDC;
    byte_FB5E47 = dword_7B4CE0;
    byte_FB5E48 = byte_7B4CE4;
    byte_163B9D3 = byte_7B4CE4;
    byte_163B9D4 = byte_7B4CE4;
    byte_163B9D5 = byte_7B4CE4;
    byte_163B9D6 = byte_7B4CE4;
    byte_FB5E64 = dword_7B4D00;

LABEL_xAE4E:
    dword_FB5E4C = dword_7B4CE8;
    dword_FB5E50 = dword_7B4CEC;
    dword_FB5E54 = dword_7B4CF0;
    dword_FB5E58 = dword_7B4CF4;
    dword_FB5E5C = dword_7B4CF8;
    dword_FB5E60 = dword_7B4CFC;
    dword_FB5E28 = dword_7B4CB8;
    dword_FB5E2C = dword_7B4CBC;
    dword_FB5E30 = dword_7B4CC0;
    dword_FB5E34 = dword_7B4CC4;
    v8 = calculate_core_number(114);
    dword_FB5DF0 = dword_7B4C74;
    dword_FB5DF8 = dword_7B4C80;
    dword_FB5DFC = dword_7B4C84;
    dword_FB5E00 = dword_7B4C88;
    dword_FB5E04 = dword_7B4C8C;
    dword_FB5E1C = dword_7B4CB4;
    dword_FB5E38 = dword_7B4CC8;
    dword_FB5E08 = dword_7B4C90;
    dword_FB5E0C = dword_7B4C94;
    dword_FB5E10 = dword_7B4C98;
    dword_FB5E14 = dword_7B4CAC;
    dword_FB5E18 = dword_7B4CB0;
    dword_FB5DDC = dword_7B4C54;
    CHIP_ADDRESS = 0;
    HASH_RATE = 8;
    PLL_PARAMETER = 12;
    START_NONCE_OFFSET = 16;
    HASH_COUNTING_NUMBER = 20;
    TICKET_MASK = 24;
    MISC_CONTROL = 28;
    GENERAL_I2C_COMMAND = 32;
    SECURITY_I2C_COMMAND = 36;
    SIGNATURE_INPUT = 40;
    SIGNATURE_NONCE = 44;
    SIGNATURE_ID = 48;
    SECURITY_CONTROL_AND_STATUS = 52;
    JOB_INFORMATION = 56;
    dword_FB5E68 = dword_7B4D04;
    dword_FB5E6C = dword_7B4D08;
    dword_FB5E70 = dword_7B4D0C;
    dword_FB5E74 = dword_7B4D10;
    dword_FB5E78 = dword_7B4D14;
    dword_FB5E7C = dword_7B4D18;
    if ( dword_7B4C58 > 0 )
    {
      dword_FB5DE0 = dword_7B4C58;
    }
    else
    {
      dword_FB5DE0 = 95 * (2 * (16777216 / v8) / dword_7B4C54) / 100;
    }

    dword_FB5DE4 = 26;
    if ( dword_7B4C44 <= 5000 && dword_7B4C44 > 0 )
    {
      conf = dword_7B4C44;
    }

    else if ( (unsigned int)log_level > 1 )
    {
      v5 = fopen(log_file, "a+");
      if ( v5 )
      {
        fprintf(v5, "%s:%d: $$$$Config argument DataCount:%d err\n", "driver-bitmain.c", 1418, dword_7B4C44);
      }

      fclose(v5);
    }

    if ( dword_7B4C48 <= conf && dword_7B4C48 >= 0 )
    {
      dword_FB5DD0 = dword_7B4C48;
    }

    else if ( (unsigned int)log_level > 1 )
    {
      v4 = fopen(log_file, "a+");
      if ( v4 )
      {
        fprintf(v4, "%s:%d: $$$$Config argument DataCount:%d err\n", "driver-bitmain.c", 1425, dword_7B4C44);
      }

      fclose(v4);
    }

    if ( dword_7B4C4C <= conf && dword_7B4C4C >= 0 )
    {
      dword_FB5DD4 = dword_7B4C4C;
    }

    else if ( (unsigned int)log_level > 1 )
    {
      v3 = fopen(log_file, "a+");
      if ( v3 )
      {
        fprintf(v3, "%s:%d: $$$$Config argument DataCount:%d err\n", "driver-bitmain.c", 1432, dword_7B4C44);
      }

      fclose(v3);
    }

    if ( dword_7B4C50 <= conf && dword_7B4C50 >= 0 )
    {
      dword_FB5DD8 = dword_7B4C50;
    }

    else if ( (unsigned int)log_level > 1 )
    {
      v2 = fopen(log_file, "a+");
      if ( v2 )
      {
        fprintf(v2, "%s:%d: $$$$Config argument DataCount:%d err\n", "driver-bitmain.c", 1439, dword_7B4C44);
      }

      fclose(v2);
    }

    return 0;
  }

  if ( (unsigned int)log_level > 1 )
  {
    v6 = fopen(log_file, "a+");
    if ( v6 )
    {
      fprintf(v6, "%s:%d: Must set temperature sensor address!\n", "driver-bitmain.c", 1311);
    }

    fclose(v6);
  }

  return -1;
}
