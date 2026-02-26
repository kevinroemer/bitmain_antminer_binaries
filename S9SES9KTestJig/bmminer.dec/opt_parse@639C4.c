bool __cdecl opt_parse(int *argc, char **argv, void (*errlog)(const char *, ...))
{
  unsigned int offset; // [sp+10h] [bp+10h] BYREF
  int ret; // [sp+14h] [bp+14h]

  offset = 0;
  opt_argv0 = *argv;
  do
  {
    ret = parse_one(argc, argv, &offset, errlog);
  }
  while ( ret == 1 );

  return ret == 0;
}
