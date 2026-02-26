void __fastcall __noreturn opt_usage_and_exit(int a1)
{
  const char *v1; // r0

  v1 = (const char *)opt_usage(opt_argv0, a1);
  printf("%s", v1);
  fflush((FILE *)stdout);
  exit(0);
}
