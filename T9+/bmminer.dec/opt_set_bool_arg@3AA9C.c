char *__fastcall opt_set_bool_arg(const char *arg, bool *b)
{
  if ( !strcasecmp(arg, "yes") || !strcasecmp(arg, "true") )
  {
    *b = 1;
    return nullptr;
  }

  else if ( !strcasecmp(arg, dword_45CC8) || !strcasecmp(arg, "false") )
  {
    *b = 0;
    return nullptr;
  }
  else
  {
    return opt_invalid_argument(arg);
  }
}
