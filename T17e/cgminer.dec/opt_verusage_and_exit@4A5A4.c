char *__cdecl __noreturn opt_verusage_and_exit(const char *extra)
{
  char *v1; // r0

  printf("%s\nBuilt with bitmain_c5 mining support.\n", packagename);
  v1 = opt_usage(opt_argv0, extra);
  printf("%s", v1);
  fflush((FILE *)stdout);
  exit(0);
}
