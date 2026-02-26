int __fastcall read_sensor(unsigned __int8 a1, int a2, char a3, unsigned __int8 a4, _BYTE *a5)
{
  char s[1024]; // [sp+18h] [bp+10h] BYREF
  int v9; // [sp+418h] [bp+410h] BYREF
  int v10; // [sp+41Ch] [bp+414h]

  v9 = 0;
  if ( i2c_recv(a1, sensor_chip_addr[a2], a3, a4, &v9) )
  {
    v10 = 6;
    if ( use_syslog || opt_log_output || opt_log_level > 0 )
    {
      goto LABEL_xE03C;
    }
  }
  else
  {
    if ( (v9 & 0xC0000000) == 0 && (_BYTE)v9 )
    {
      v10 = 5;
      if ( a5 )
      {
        *a5 = v9;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(
          s,
          1024u,
          "Read i2c success sensroid=%02x, sensor-regaddr=%02x sensor-regdata=%08x\n",
          (unsigned __int8)sensor_chip_addr[a2],
          a4,
          v9);
        applog(3, s, 0);
      }

      return v10;
    }

    v10 = 6;
    if ( use_syslog || opt_log_output || opt_log_level > 0 )
    {
LABEL_xE03C:
      snprintf(
        s,
        1024u,
        "Read i2c failed sensroid=%02x, sensor-regaddr=%02x sensor-regdata=%08x\n",
        (unsigned __int8)sensor_chip_addr[a2],
        a4,
        v9);
      applog(1, s, 0);
    }
  }

  return v10;
}
