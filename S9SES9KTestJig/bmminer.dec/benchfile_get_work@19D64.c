bool __cdecl benchfile_get_work(work *work)
{
  char *v1; // r0
  char **v2; // r2
  char *v3; // r3
  char tmp42[2048]; // [sp+18h] [bp+8h] BYREF
  char *commas[5]; // [sp+818h] [bp+808h] BYREF
  char item[1024]; // [sp+82Ch] [bp+81Ch] BYREF
  char buf[1024]; // [sp+C2Ch] [bp+C1Ch] BYREF
  int nonce_time; // [sp+102Ch] [bp+101Ch]
  int len; // [sp+1030h] [bp+1020h]
  int j; // [sp+1034h] [bp+1024h]
  int i; // [sp+1038h] [bp+1028h]
  bool got; // [sp+103Fh] [bp+102Fh]

  got = 0;
  if ( !benchfile_in )
  {
    if ( !opt_benchfile )
    {
      strcpy(tmp42, "BENCHFILE Invalid benchfile NULL");
      applog(3, tmp42, 1);
      quit(1);
    }

    benchfile_in = fopen(opt_benchfile, "r");
    if ( !benchfile_in )
    {
      snprintf(tmp42, 2048u, "BENCHFILE Failed to open benchfile '%s'", opt_benchfile);
      applog(3, tmp42, 1);
      quit(1);
    }

    benchfile_line = 0;
    if ( !fgets(buf, 1024, benchfile_in) )
    {
      snprintf(tmp42, 2048u, "BENCHFILE Failed to read benchfile '%s'", opt_benchfile);
      applog(3, tmp42, 1);
      quit(1);
    }

    got = 1;
    benchfile_work = 0;
  }

  if ( got || fgets(buf, 1024, benchfile_in) )
  {
    do
    {
      ++benchfile_line;
      if ( buf[0] && buf[0] != 35 && buf[0] != 47 )
      {
        commas[0] = buf;
        for ( i = 1; i <= 4; ++i )
        {
          v1 = strchr(commas[i - 1], 44);
          commas[i] = v1;
          if ( !commas[i] )
          {
            snprintf(
              tmp42,
              2048u,
              "BENCHFILE Invalid input file line %d - field count is %d but should be %d",
              benchfile_line,
              i,
              5);
            applog(3, tmp42, 1);
            quit(1);
          }

          len = commas[i] - commas[i - 1];
          if ( benchfile_data[i - 1].length )
          {
            if ( benchfile_data[i - 1].length != len )
            {
              snprintf(
                tmp42,
                2048u,
                "BENCHFILE Invalid input file line %d field %d (%s) length is %d but should be %d",
                benchfile_line,
                i,
                benchfile_data[i - 1].name,
                len,
                benchfile_data[i - 1].length);
              applog(3, tmp42, 1);
              quit(1);
            }
          }

          v2 = &commas[i];
          v3 = *v2;
          *v3 = 0;
          *v2 = v3 + 1;
        }

        len = strlen(commas[4]);
        if ( benchfile_data[4].length > len )
        {
          snprintf(
            tmp42,
            2048u,
            "BENCHFILE Invalid input file line %d field %d (%s) length is %d but should be least %d",
            benchfile_line,
            5,
            benchfile_data[4].name,
            len,
            benchfile_data[4].length);
          applog(3, tmp42, 1);
          quit(1);
        }

        sprintf(item, "0000000%c", (unsigned __int8)*commas[0]);
        j = strlen(item);
        for ( i = benchfile_data[2].length - 8; i >= 0; i -= 8 )
        {
          sprintf(&item[j], "%.8s", &commas[2][i]);
          j += 8;
        }

        for ( i = benchfile_data[1].length - 8; i >= 0; i -= 8 )
        {
          sprintf(&item[j], "%.8s", &commas[1][i]);
          j += 8;
        }

        nonce_time = atol(commas[4]);
        sprintf(&item[j], "%08lx", nonce_time);
        j += 8;
        strcpy(&item[j], commas[3]);
        j += benchfile_data[3].length;
        memset(work, 0, sizeof(work));
        hex2bin(work->data, item, j >> 1);
        calc_midstate(work);
        ++benchfile_work;
        return 1;
      }
    }
    while ( fgets(buf, 1024, benchfile_in) );

    if ( !benchfile_work )
    {
      snprintf(tmp42, 2048u, "BENCHFILE No work in benchfile '%s'", opt_benchfile);
      applog(3, tmp42, 1);
      quit(1);
    }
  }

  else if ( !benchfile_work )
  {
    snprintf(tmp42, 2048u, "BENCHFILE No work in benchfile '%s'", opt_benchfile);
    applog(3, tmp42, 1);
    quit(1);
  }

  fclose(benchfile_in);
  benchfile_in = nullptr;
  return benchfile_get_work(work);
}
