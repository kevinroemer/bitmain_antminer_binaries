int set_io_drive_strength()
{
  int result; // r0
  char v1[1024]; // [sp+8h] [bp+0h] BYREF
  _BYTE v2[4]; // [sp+408h] [bp+400h] BYREF
  int v3; // [sp+40Ch] [bp+404h]
  int v4; // [sp+410h] [bp+408h]
  unsigned __int8 i; // [sp+417h] [bp+40Fh]

  v4 = g_io_drive_strength;
  BYTE1(v4) = BYTE1(g_io_drive_strength) & 0xF | 0x30;
  v2[1] = 1;
  v2[0] = 0;
  v2[2] = 48;
  v3 = v4;
  g_io_drive_strength = v4;
  for ( i = 0; !i; ++i )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(v1, 1024u, "%s %08x\n", "set_io_drive_strength", v3);
      applog(2, v1, 0);
    }

    result = midd_ioctl(i, 1, (int)v2);
  }

  return result;
}
