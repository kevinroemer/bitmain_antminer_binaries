bool __cdecl data_dec(uint32_t *buf, uint32_t len, uint8_t algorithm_type, uint8_t key_version)
{
  char lena; // [sp+8h] [bp+8h]
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2052]; // [sp+40h] [bp+40h] BYREF

  lena = len;
  if ( key_version <= 3u )
  {
    if ( algorithm_type == 1 )
    {
      if ( (len & 7) != 0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s:  xxtea input data length %% 8 must be 0, but now is %d\n", "data_dec", lena & 7);
        snprintf(tmp1, 2048u, " xxtea input data length %% 8 must be 0, but now is %d", lena & 7);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
      else
      {
        xxtea_decode(buf, len >> 2, xxtea_key[key_version]);
        return 1;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: algorithm_type is %d, but not support it\n", "data_dec", algorithm_type);
      snprintf(tmp1, 2048u, "algorithm_type is %d, but not support it", algorithm_type);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: key_version %u not support\n", "data_dec", key_version);
    snprintf(tmp1, 2048u, "key_version %u not support", key_version);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
