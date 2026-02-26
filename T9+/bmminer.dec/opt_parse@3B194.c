bool __fastcall opt_parse(int *argc, char **argv, void (*errlog)(const char *, ...))
{
  char *v4; // r3
  int v7; // r0
  unsigned int v9; // [sp+4h] [bp-8h] BYREF

  v4 = *argv;
  v9 = 0;
  opt_argv0 = v4;
  do
  {
    v7 = parse_one(argc, argv, &v9, errlog);
  }
  while ( v7 == 1 );

  return v7 == 0;
}
