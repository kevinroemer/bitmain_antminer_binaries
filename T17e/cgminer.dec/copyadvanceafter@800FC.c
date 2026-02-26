void __cdecl copyadvanceafter(char ch, char **param, char **buf)
{
  char *v3; // r2
  char *v4; // r3
  char *v5; // r3

  while ( **param && ch != **param )
  {
    if ( **param == 92 )
    {
      if ( (*param)[1] )
      {
        ++*param;
      }
    }

    v3 = (*param)++;
    v4 = (*buf)++;
    *v4 = *v3;
  }

  if ( **param )
  {
    ++*param;
  }

  v5 = (*buf)++;
  *v5 = 0;
}
