char *__fastcall __noreturn opt_verusage_and_exit(const char *extra)
{
  char *v2; // r0

  printf("%s\nBuilt with bitmain_c5 mining support.\n", packagename);
  v2 = opt_usage(opt_argv0, extra);
  printf("%s", v2);
  fflush((FILE *)stdout);
  exit(0);
}
