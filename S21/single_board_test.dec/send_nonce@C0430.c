void __cdecl send_nonce(int fd, char *buf, int len)
{
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[256]; // [sp+44h] [bp+44h] BYREF
  int ret; // [sp+144h] [bp+144h]

  ret = 0;
  if ( fd > 0 )
  {
    ret = send(fd, buf, len, 0);
    if ( ret )
    {
      if ( ret < 0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Socket return back: %d\n", "send_nonce", ret);
        snprintf(tmp1, 256u, "Socket return back: %d", ret);
        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Timeout. MES close socket\n", "send_nonce");
      strcpy(tmp1, "Timeout. MES close socket");
      log_to_file(tmp1, time_stamp);
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Socket send len: %d\n", "send_nonce", ret);
    snprintf(tmp1, 256u, "Socket send len: %d", ret);
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Socket error %d\n", "send_nonce", fd);
    snprintf(tmp1, 256u, "Socket error %d", fd);
    log_to_file(tmp1, time_stamp);
  }
}
