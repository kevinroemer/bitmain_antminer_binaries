int __fastcall opt_set_bool_arg(const char *a1, _BYTE *a2)
{
  if ( !strcasecmp(a1, "yes") || !strcasecmp(a1, "true") )
  {
    *a2 = 1;
    return 0;
  }

  else if ( !strcasecmp(a1, (const char *)&dword_584EC) || !strcasecmp(a1, "false") )
  {
    *a2 = 0;
    return 0;
  }
  else
  {
    return opt_invalid_argument(a1);
  }
}
