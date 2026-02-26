int __cdecl level_down_freq(int infreq, int *outfreq)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : level down freq %d\n", "level_down_freq", infreq);
  snprintf(tmp1, 256u, "level down freq %d", infreq);
  log_to_file(tmp1, time_stamp);
  if ( infreq == 430 )
  {
    *outfreq = 430;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : no need to level down freq %d->%d\n", "level_down_freq", 430, *outfreq);
    snprintf(tmp1, 256u, "no need to level down freq %d->%d", 430, *outfreq);
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    switch ( infreq )
    {
      case 477:
        *outfreq = 460;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : level down freq %d->%d\n", "level_down_freq", 477, *outfreq);
        snprintf(tmp1, 256u, "level down freq %d->%d", 477, *outfreq);
        log_to_file(tmp1, time_stamp);
        break;

      case 490:
        *outfreq = 477;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : level down freq %d->%d\n", "level_down_freq", 490, *outfreq);
        snprintf(tmp1, 256u, "level down freq %d->%d", 490, *outfreq);
        log_to_file(tmp1, time_stamp);
        break;

      case 460:
        *outfreq = 430;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : level down freq %d->%d\n", "level_down_freq", 460, *outfreq);
        snprintf(tmp1, 256u, "level down freq %d->%d", 460, *outfreq);
        log_to_file(tmp1, time_stamp);
        break;
    }

    return 0;
  }
}
