char *__fastcall default_save_file(char *a1)
{
  size_t v2; // r0
  char *v3; // r5
  size_t v4; // r6
  char *v6; // r0

  if ( default_config && *(_BYTE *)default_config )
  {
    return j_strcpy(a1, (const char *)default_config);
  }

  if ( getenv("HOME") && *getenv("HOME") )
  {
    v6 = getenv("HOME");
    *(_WORD *)stpcpy(a1, v6) = 47;
  }
  else
  {
    *a1 = 0;
  }

  strcat(a1, ".bmminer/");
  mkdir(a1, 511u);
  v2 = strlen(a1);
  v3 = &a1[v2];
  v4 = v2;
  *(_DWORD *)&a1[v4] = *(_DWORD *)"bmminer.conf";
  strcpy(v3 + 4, "ner.conf");
  return *(char **)"bmminer.conf";
}
