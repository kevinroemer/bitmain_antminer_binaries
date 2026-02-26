int __cdecl compose_error_msg(char *sn, bool ok, int error_no, int error_info, char *send_msg)
{
  int v6; // r1
  int v7; // r2
  int v8; // r3
  const char *v9; // r3
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+54h] [bp+44h] BYREF
  char error_dec[20]; // [sp+854h] [bp+844h] BYREF

  memset(error_dec, 0, sizeof(error_dec));
  if ( (unsigned int)error_no <= 12 )
  {
    switch ( error_no )
    {
      case 6:
        snprintf(error_dec, 20u, "BA %d", error_info);
        break;

      case 7:
        snprintf(error_dec, 20u, "L%d", error_info);
        break;

      case 3:
        snprintf(error_dec, 20u, "%d asic", error_info);
        break;

      default:
        if ( err_msg_table[error_no].error_no != error_no )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: compose_error_msg, error_no doesn't match:%d\n", "compose_error_msg", error_no);
          snprintf(tmp1, 2048u, "compose_error_msg, error_no doesn't match:%d", error_no);
          log_to_file(tmp1, time_stamp);
          return 2;
        }

        v6 = *(_DWORD *)&err_msg_table[error_no].error_code_desc[4];
        v7 = *(_DWORD *)&err_msg_table[error_no].error_code_desc[8];
        v8 = *(_DWORD *)&err_msg_table[error_no].error_code_desc[12];
        *(_DWORD *)error_dec = *(_DWORD *)err_msg_table[error_no].error_code_desc;
        *(_DWORD *)&error_dec[4] = v6;
        *(_DWORD *)&error_dec[8] = v7;
        *(_DWORD *)&error_dec[12] = v8;
        *(_DWORD *)&error_dec[16] = *(_DWORD *)&err_msg_table[error_no].error_code_desc[16];
        break;
    }

    if ( ok )
    {
      v9 = "ok";
    }
    else
    {
      v9 = "ng";
    }

    snprintf(
      send_msg,
      100u,
      "[{\"sn\":\"%s\",\"type\":\"2\",\"code\":\"%s\",\"codedes\":\"%s\",\"results\":\"%s\"}]",
      sn,
      err_msg_table[error_no].error_code,
      error_dec,
      v9);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: compose_error_msg, invalid error_no:%d\n", "compose_error_msg", error_no);
    snprintf(tmp1, 2048u, "compose_error_msg, invalid error_no:%d", error_no);
    log_to_file(tmp1, time_stamp);
    return 2;
  }
}
