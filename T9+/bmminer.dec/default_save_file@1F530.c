void __fastcall default_save_file(char *filename)
{
  char *v2; // r0

  if ( default_config && *default_config )
  {
    j_strcpy(filename, default_config);
  }
  else
  {
    if ( getenv("HOME") && *getenv("HOME") )
    {
      v2 = getenv("HOME");
      *(_WORD *)stpcpy(filename, v2) = 47;
    }
    else
    {
      *filename = 0;
    }

    strcat(filename, ".bmminer/");
    mkdir(filename, 511u);
    strcat(filename, "bmminer.conf");
  }
}
