int __cdecl parse_one(int *argc, char **argv, unsigned int *offset, void (*errlog)(const char *, ...))
{
  size_t v5; // r0
  size_t v6; // r0
  unsigned int len; // [sp+18h] [bp-24h] BYREF
  unsigned int i; // [sp+1Ch] [bp-20h] BYREF
  char *problem; // [sp+20h] [bp-1Ch]
  const char *optarg; // [sp+24h] [bp-18h]
  const char *o; // [sp+28h] [bp-14h]
  unsigned int arg; // [sp+2Ch] [bp-10h]

  optarg = nullptr;
  if ( getenv("POSIXLY_CORRECT") )
  {
    arg = 1;
  }
  else
  {
    for ( arg = 1; argv[arg] && *argv[arg] != 45; ++arg )
    {
      ;
    }
  }

  if ( !argv[arg] || *argv[arg] != 45 )
  {
    return 0;
  }

  if ( !strcmp(argv[arg], "--") )
  {
    consume_option(argc, argv, arg);
    return 0;
  }
  else
  {
    if ( argv[arg][1] == 45 )
    {
      if ( *offset )
      {
        _assert_fail("*offset == 0", "ccan/opt/parse.c", 59u, "parse_one");
      }

      for ( o = first_lopt(&i, &len); o; o = next_lopt(o, &i, &len) )
      {
        if ( !strncmp(argv[arg] + 2, o, len) )
        {
          if ( argv[arg][len + 2] == 61 )
          {
            optarg = &argv[arg][len + 3];
            break;
          }

          if ( !argv[arg][len + 2] )
          {
            break;
          }
        }
      }

      if ( !o )
      {
        v5 = strlen(argv[arg]);
        return parse_err(errlog, *argv, argv[arg], v5, "unrecognized option");
      }

      o -= 2;
      len += 2;
    }
    else
    {
      for ( o = first_sopt(&i); o; o = next_sopt(o, &i) )
      {
        if ( argv[arg][*offset + 1] == *o )
        {
          ++*offset;
          break;
        }
      }

      if ( !o )
      {
        v6 = strlen(argv[arg]);
        return parse_err(errlog, *argv, argv[arg], v6, "unrecognized option");
      }

      --o;
      len = 2;
    }

    if ( opt_table_0[i].type == opt_type::OPT_NOARG )
    {
      if ( optarg )
      {
        return parse_err(errlog, *argv, o, len, "doesn't allow an argument");
      }

      problem = opt_table_0[i].cb(opt_table_0[i].u.tlen);
    }
    else
    {
      if ( !optarg )
      {
        if ( *offset && argv[arg][*offset + 1] )
        {
          optarg = &argv[arg][*offset + 1];
          *offset = 0;
        }
        else
        {
          optarg = argv[arg + 1];
        }
      }

      if ( !optarg )
      {
        return parse_err(errlog, *argv, o, len, "requires an argument");
      }

      if ( opt_table_0[i].type == opt_type::OPT_PROCESSARG )
      {
        opt_set_charp(optarg, (char **)opt_table_0[i].u.carg);
      }

      problem = opt_table_0[i].cb_arg(optarg, opt_table_0[i].u.tlen);
    }

    if ( problem )
    {
      parse_err(errlog, *argv, o, len, problem);
      free(problem);
      return -1;
    }
    else
    {
      if ( *offset )
      {
        if ( !argv[arg][*offset + 1] )
        {
          *offset = 0;
        }
      }

      if ( !*offset )
      {
        consume_option(argc, argv, arg);
        if ( optarg )
        {
          if ( optarg == argv[arg] )
          {
            consume_option(argc, argv, arg);
          }
        }
      }

      return 1;
    }
  }
}
