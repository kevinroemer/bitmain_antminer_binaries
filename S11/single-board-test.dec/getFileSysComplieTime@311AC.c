size_t __fastcall getFileSysComplieTime(void *a1)
{
  size_t result; // r0
  FILE *stream; // [sp+8h] [bp+8h]
  size_t i; // [sp+Ch] [bp+Ch]

  stream = fopen("/usr/bin/compile_time", "r");
  if ( stream )
  {
    memset(a1, 0, 256u);
    fgets((char *)a1, 256, stream);
    for ( i = 0; ; ++i )
    {
      result = strlen((const char *)a1);
      if ( result <= i )
      {
        break;
      }

      if ( *((_BYTE *)a1 + i) == 13 || *((_BYTE *)a1 + i) == 10 )
      {
        *((_BYTE *)a1 + i) = 0;
      }
    }
  }
  else
  {
    strcpy((char *)a1, "unkown version");
    return *(_DWORD *)"unkown version";
  }

  return result;
}
