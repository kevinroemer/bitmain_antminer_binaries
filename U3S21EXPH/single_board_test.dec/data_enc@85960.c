bool __cdecl data_enc(uint32_t *buf, uint32_t len, uint8_t algorithm_type, uint8_t key_version)
{
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2052]; // [sp+40h] [bp+40h] BYREF

  if ( key_version <= 3u )
  {
    if ( algorithm_type == 1 )
    {
      if ( (len & 7) != 0 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s:  xxtea input data length %% 8 must be 0, but now is %d\n");
        sub_4B58C(tmp1, 2048u, " xxtea input data length %% 8 must be 0, but now is %d");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
      else
      {
        xxtea_encode(buf, len >> 2, xxtea_key[key_version]);
        return 1;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: algorithm_type is %d, but not support it\n");
      sub_4B58C(tmp1, 2048u, "algorithm_type is %d, but not support it");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: key_version %u not support\n");
    sub_4B58C(tmp1, 2048u, "key_version %u not support");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
