void __cdecl default_save_file(char *filename)
{
  char *v1; // r0

  if ( default_config && *default_config )
  {
    strcpy(filename, default_config);
  }
  else
  {
    if ( getenv("HOME") && *getenv("HOME") )
    {
      v1 = getenv("HOME");
      strcpy(filename, v1);
      *(_WORD *)&filename[strlen(filename)] = 47;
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
