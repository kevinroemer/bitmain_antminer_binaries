int __fastcall read_PIC16F1704_flash_pointer(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  int v4; // r4
  char s[1024]; // [sp+28h] [bp+10h] BYREF
  int v12; // [sp+428h] [bp+410h]
  char v13; // [sp+42Ch] [bp+414h]
  char v14; // [sp+42Dh] [bp+415h]
  int v15; // [sp+430h] [bp+418h]
  __int16 v16; // [sp+434h] [bp+41Ch]
  __int16 v17; // [sp+438h] [bp+420h]
  __int16 v18; // [sp+43Ch] [bp+424h]
  char v19; // [sp+43Eh] [bp+426h]
  unsigned __int8 i; // [sp+43Fh] [bp+427h]
  _BYTE v21[4]; // [sp+440h] [bp+428h] BYREF

  v19 = 4;
  v17 = 3072;
  v15 = 255;
  v16 = 0;
  v12 = 134523477;
  v18 = 12;
  v13 = 0;
  v14 = 12;
  pthread_mutex_lock(&i2c_mutex);
  for ( i = 0; i <= 5u; ++i )
  {
    write_pic(a1, a2, v21[i - 24]);
  }

  usleep(100000u);
  for ( i = 0; i <= 5u; ++i )
  {
    v4 = i;
    *((_BYTE *)&v15 + v4) = read_pic(a1, a2);
  }

  pthread_mutex_unlock(&i2c_mutex);
  if ( BYTE1(v15) == 8 && (unsigned __int8)v15 == 6 )
  {
    v18 = HIBYTE(v15) + BYTE2(v15) + BYTE1(v15) + (unsigned __int8)v15;
    if ( HIBYTE(v18) == (unsigned __int8)v16 && (unsigned __int8)v18 == HIBYTE(v16) )
    {
      *a3 = BYTE2(v15);
      *a4 = HIBYTE(v15);
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          s,
          1024u,
          "--- %s ok! flash_addr_h = 0x%02x, flash_addr_l = 0x%02x\n\n",
          "read_PIC16F1704_flash_pointer",
          *a3,
          *a4);
        applog(2, s, 0);
      }

      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          s,
          1024u,
          "--- %s failed! read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3]"
          " = 0x%x, read_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n"
          "\n",
          "read_PIC16F1704_flash_pointer",
          (unsigned __int8)v15,
          BYTE1(v15),
          BYTE2(v15),
          HIBYTE(v15),
          (unsigned __int8)v16,
          HIBYTE(v16));
        applog(2, s, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(
        s,
        1024u,
        "--- %s failed! read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] ="
        " 0x%x, read_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n"
        "\n",
        "read_PIC16F1704_flash_pointer",
        (unsigned __int8)v15,
        BYTE1(v15),
        BYTE2(v15),
        HIBYTE(v15),
        (unsigned __int8)v16,
        HIBYTE(v16));
      applog(2, s, 0);
    }

    return 0;
  }
}
