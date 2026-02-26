int __fastcall get_PIC16F1704_voltage_z9(int result, unsigned __int8 a2)
{
  unsigned __int8 v3; // [sp+14h] [bp+4h]
  char s[1024]; // [sp+1Ch] [bp+Ch] BYREF
  unsigned __int8 src[12]; // [sp+41Ch] [bp+40Ch] BYREF
  int v6; // [sp+428h] [bp+418h]
  unsigned int i; // [sp+42Ch] [bp+41Ch]

  v3 = result;
  for ( i = 0; i <= 3; ++i )
  {
    memset(src, 0, sizeof(src));
    result = PIC16F1704_i2c_forward_send(v3, a2, isl68127_i2c_dev_addr[i], 1, 33, 2u, src);
    v6 = result;
    if ( result )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          s,
          1024u,
          "read %02x vol failed, 0x%02x%02x\n",
          (unsigned __int8)isl68127_i2c_dev_addr[i],
          src[0],
          src[1]);
        result = applog(2, s, 0);
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(
        s,
        1024u,
        "read %02x vol success, 0x%02x%02x\n",
        (unsigned __int8)isl68127_i2c_dev_addr[i],
        src[0],
        src[1]);
      result = applog(2, s, 0);
    }
  }

  return result;
}
