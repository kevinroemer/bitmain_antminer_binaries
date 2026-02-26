int __fastcall benchfile_get_work(void *a1)
{
  bool v2; // zf
  bool v3; // r4
  _BOOL4 v4; // r4
  int v5; // r5
  char *v6; // r0
  char **v7; // r11
  int v8; // r9
  char *v9; // r2
  int v10; // r1
  int v11; // r6
  char *v12; // r0
  int v13; // r9
  char *v14; // r6
  bool v15; // zf
  signed int v17; // r0
  size_t v18; // r10
  char *v19; // r9
  const char *v20; // r5
  const char *v21; // r6
  const char *v22; // r2
  char *v23; // r9
  const char *v24; // r5
  const char *v25; // r6
  const char *v26; // r2
  int v27; // r0
  FILE *v28; // r2
  const char *nptr; // [sp+14h] [bp-C20h]
  char *v30; // [sp+1Ch] [bp-C18h] BYREF
  int v31; // [sp+20h] [bp-C14h]
  int v32; // [sp+24h] [bp-C10h]
  char *src; // [sp+28h] [bp-C0Ch]
  char *v34; // [sp+2Ch] [bp-C08h]
  char s[1024]; // [sp+30h] [bp-C04h] BYREF
  char v36[2052]; // [sp+430h] [bp-804h] BYREF

  if ( benchfile_in )
  {
    if ( fgets(s, 1024, (FILE *)benchfile_in) )
    {
      goto LABEL_xAA;
    }

LABEL_x15E:
    if ( benchfile_work )
    {
      fclose((FILE *)benchfile_in);
      benchfile_in = 0;
      return benchfile_get_work(a1);
    }

    snprintf(v36, 2048u, "BENCHFILE No work in benchfile '%s'", opt_benchfile);

LABEL_x14A:
    applog(3, v36, 1);
    _quit(1, 1);
  }

  if ( !opt_benchfile )
  {
    strcpy(v36, "BENCHFILE Invalid benchfile NULL");
    applog(3, v36, 1);
    _quit(1, 1);
  }

  v28 = fopen((const char *)opt_benchfile, "r");
  benchfile_in = (int)v28;
  if ( !v28 )
  {
    snprintf(v36, 2048u, "BENCHFILE Failed to open benchfile '%s'", opt_benchfile);
    goto LABEL_x14A;
  }

  benchfile_line = 0;
  if ( !fgets(s, 1024, v28) )
  {
    snprintf(v36, 2048u, "BENCHFILE Failed to read benchfile '%s'", opt_benchfile);
    goto LABEL_x14A;
  }

  benchfile_work = 0;
  while ( 1 )
  {
LABEL_xAA:
    v2 = s[0] == 0;
    if ( s[0] )
    {
      v2 = s[0] == 35;
    }

    v3 = !v2;
    v4 = s[0] != 47 && v3;
    v5 = ++benchfile_line;
    if ( v4 )
    {
      break;
    }

    if ( !fgets(s, 1024, (FILE *)benchfile_in) )
    {
      goto LABEL_x15E;
    }
  }

  v6 = s;
  v7 = &v30;
  v8 = 0;
  v30 = s;
  do
  {
    v9 = strchr(v6, 44);
    v7[1] = v9;
    v10 = v8 + 1;
    if ( !v9 )
    {
      snprintf(v36, 2048u, "BENCHFILE Invalid input file line %d - field count is %d but should be %d", v5, v8 + 1, 5);
      goto LABEL_x14A;
    }

    v11 = (int)*v7++;
    v12 = (char *)benchfile_data[2 * v8];
    v13 = 8 * v8;
    v14 = &v9[-v11];
    v15 = v14 == v12;
    if ( v14 != v12 )
    {
      v15 = v12 == nullptr;
    }

    if ( !v15 )
    {
      snprintf(
        v36,
        2048u,
        "BENCHFILE Invalid input file line %d field %d (%s) length is %d but should be %d",
        v5,
        v10,
        *(const char **)&_func___14516[v13 + 160],
        v14,
        v12);
      goto LABEL_x14A;
    }

    v6 = v9 + 1;
    v8 = v10;
    *v9 = 0;
    *v7 = v9 + 1;
  }
  while ( v10 != 4 );

  nptr = v34;
  v17 = strlen(v34);
  if ( v17 <= 9 )
  {
    snprintf(
      v36,
      2048u,
      "BENCHFILE Invalid input file line %d field %d (%s) length is %d but should be least %d",
      v5,
      5,
      "NonceTime",
      v17,
      10);
    goto LABEL_x14A;
  }

  sprintf(v36, "0000000%c", (unsigned __int8)*v30);
  v18 = strlen(v36);
  v19 = &v36[v18];
  v20 = (const char *)(v32 + 56);
  v21 = (const char *)(v32 - 8);
  do
  {
    v22 = v20;
    v20 -= 8;
    sprintf(v19, "%.8s", v22);
    v19 += 8;
  }
  while ( v21 != v20 );

  v23 = &v36[v18 + 64];
  v24 = (const char *)(v31 + 56);
  v25 = (const char *)(v31 - 8);
  do
  {
    v26 = v24;
    v24 -= 8;
    sprintf(v23, "%.8s", v26);
    v23 += 8;
  }
  while ( v25 != v24 );

  v27 = strtol(nptr, nullptr, 10);
  sprintf(&v36[v18 + 128], "%08lx", v27);
  strcpy(&v36[v18 + 136], src);
  memset(a1, 0, 448u);
  hex2bin(a1, v36);
  calc_midstate((int)a1);
  ++benchfile_work;
  return v4;
}
