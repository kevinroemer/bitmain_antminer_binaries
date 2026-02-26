int __cdecl parse_err(
        void (*errlog)(const char *, ...),
        const char *argv0,
        const char *arg,
        unsigned int len,
        const char *problem)
{
  errlog("%s: %.*s: %s", argv0, len, arg, problem);
  return -1;
}
