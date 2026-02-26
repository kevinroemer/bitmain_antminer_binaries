void __fastcall __noreturn opt_verusage_and_exit(int a1)
{
  const char *v2; // r0

  printf("%s\nBuilt with bitmain_c5 mining support.\n", packagename);
  v2 = (const char *)opt_usage(opt_argv0, a1);
  printf("%s", v2);
  fflush((FILE *)stdout);
  exit(0);
}
