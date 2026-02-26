bool __fastcall benchfile_get_work(work *work)
{
  char *v2; // r0
  bool v3; // zf
  char **v5; // r6
  int v6; // r8
  int v7; // r9
  char *v8; // r0
  int length; // lr
  char *v10; // r2
  const char *v11; // r8
  signed int v12; // r2
  size_t v13; // r9
  size_t v14; // r6
  const char *v15; // r7
  char *v16; // r0
  const char *v17; // r7
  char *v18; // r0
  int v19; // r0
  char *commas[5]; // [sp+14h] [bp-C18h] BYREF
  char buf[1024]; // [sp+28h] [bp-C04h] BYREF
  char tmp42[2052]; // [sp+428h] [bp-804h] BYREF

  if ( benchfile_in )
  {
    if ( fgets(buf, 1024, benchfile_in) )
    {
      goto LABEL_x1FE78;
    }

    if ( !benchfile_work )
    {
      goto LABEL_x20004;
    }

LABEL_x1FEB0:
    fclose(benchfile_in);
    benchfile_in = nullptr;
    return benchfile_get_work(work);
  }
  else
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

    benchfile_work = 0;
    while ( 1 )
    {
LABEL_x1FE78:
      v2 = buf;
      v3 = buf[0] == 35;
      if ( buf[0] != 35 )
      {
        v3 = buf[0] == 0;
      }

      ++benchfile_line;
      if ( !v3 && buf[0] != 47 )
      {
        break;
      }

      if ( !fgets(buf, 1024, benchfile_in) )
      {
        if ( benchfile_work )
        {
          goto LABEL_x1FEB0;
        }

LABEL_x20004:
        snprintf(tmp42, 2048u, "BENCHFILE No work in benchfile '%s'", opt_benchfile);
        applog(3, tmp42, 1);
        quit(1);
      }
    }

    v5 = commas;
    v6 = 0;
    v7 = 1;
    commas[0] = buf;
    do
    {
      v8 = strchr(v2, 44);
      v5[1] = v8;
      if ( !v8 )
      {
        snprintf(
          tmp42,
          2048u,
          "BENCHFILE Invalid input file line %d - field count is %d but should be %d",
          benchfile_line,
          v7,
          5);
        applog(3, tmp42, 1);
        quit(1);
      }

      length = benchfile_data[v6].length;
      v10 = *v5;
      if ( length )
      {
        if ( v8 - v10 != length )
        {
          snprintf(
            tmp42,
            2048u,
            "BENCHFILE Invalid input file line %d field %d (%s) length is %d but should be %d",
            benchfile_line,
            v7,
            benchfile_data[v6].name,
            v8 - v10,
            length);
          applog(3, tmp42, 1);
          quit(1);
        }
      }

      ++v7;
      *v8 = 0;
      ++v6;
      v5[1] = v8 + 1;
      v2 = v8 + 1;
      ++v5;
    }
    while ( v7 != 5 );

    v11 = commas[4];
    v12 = strlen(commas[4]);
    if ( v12 <= 9 )
    {
      snprintf(
        tmp42,
        2048u,
        "BENCHFILE Invalid input file line %d field %d (%s) length is %d but should be least %d",
        benchfile_line,
        5,
        "NonceTime",
        v12,
        10);
      applog(3, tmp42, 1);
      quit(1);
    }

    sprintf(tmp42, "0000000%c", (unsigned __int8)*commas[0]);
    v13 = strlen(tmp42);
    v14 = v13;
    v15 = commas[2] + 56;
    do
    {
      v16 = &tmp42[v14];
      v14 += 8;
      sprintf(v16, "%.8s", v15);
      v15 -= 8;
    }
    while ( v14 != v13 + 64 );

    v17 = commas[1] + 56;
    do
    {
      v18 = &tmp42[v14];
      v14 += 8;
      sprintf(v18, "%.8s", v17);
      v17 -= 8;
    }
    while ( v14 != v13 + 128 );

    v19 = strtol(v11, nullptr, 10);
    sprintf(&tmp42[v14], "%08lx", v19);
    strcpy(&tmp42[v13 + 136], commas[3]);
    memset(work, 0, sizeof(work));
    hex2bin(work->data, tmp42, (int)(v13 + 144) >> 1);
    calc_midstate(work);
    ++benchfile_work;
    return 1;
  }
}
