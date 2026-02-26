void __cdecl send_nonce(int fd, char *buf, int len)
{
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+44h] [bp+44h] BYREF
  int ret; // [sp+844h] [bp+844h]

  ret = 0;
  if ( fd > 0 )
  {
    ret = sub_4B4D4(fd, buf, len, 0);
    if ( ret )
    {
      if ( ret < 0 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Socket return back: %d\n");
        sub_4B58C(tmp1, 2048u, "Socket return back: %d");
        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Timeout. MES close socket\n");
      strcpy(tmp1, "Timeout. MES close socket");
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Socket send len: %d\n");
    sub_4B58C(tmp1, 2048u, "Socket send len: %d");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Socket error %d\n");
    sub_4B58C(tmp1, 2048u, "Socket error %d");
    log_to_file(tmp1, time_stamp);
  }
}
