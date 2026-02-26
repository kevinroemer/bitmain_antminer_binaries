int __fastcall asic_baud_to_fpga_baud(unsigned __int8 a1)
{
  int v1; // r3
  char s[1024]; // [sp+10h] [bp+8h] BYREF

  switch ( a1 )
  {
    case 0u:
      v1 = 1;
      break;

    case 1u:
      v1 = 3;
      break;

    case 2u:
      v1 = 5;
      break;

    case 6u:
      v1 = 13;
      break;

    case 26u:
      v1 = 53;
      break;

    default:
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(s, 1024u, "%s: Don't support ASIC baud = %d, error!!!\n", "asic_baud_to_fpga_baud", a1);
        applog(2, s, 0);
      }

      v1 = 53;
      break;
  }

  return v1;
}
