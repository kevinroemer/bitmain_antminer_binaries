void __cdecl from_locale(char *buffer)
{
  struct lconv *v1; // r0
  char *pos; // [sp+8h] [bp-Ch]

  v1 = localeconv();
  if ( *v1->decimal_point != 46 )
  {
    pos = strchr(buffer, *(unsigned __int8 *)v1->decimal_point);
    if ( pos )
    {
      *pos = 46;
    }
  }
}
