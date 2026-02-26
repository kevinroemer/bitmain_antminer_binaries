char *__cdecl opt_set_bool_arg(const char *arg, bool *b)
{
  if ( !strcasecmp(arg, "yes") || !strcasecmp(arg, "true") )
  {
    return opt_set_bool(b);
  }

  if ( !strcasecmp(arg, "no") || !strcasecmp(arg, "false") )
  {
    return opt_set_invbool(b);
  }

  return opt_invalid_argument(arg);
}
