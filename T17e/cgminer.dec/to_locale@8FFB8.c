void __cdecl to_locale(strbuffer_t *strbuffer)
{
  struct lconv *v1; // r0
  char *pos; // [sp+8h] [bp-Ch]
  const char *point; // [sp+Ch] [bp-8h]

  v1 = localeconv();
  point = v1->decimal_point;
  if ( *v1->decimal_point != 46 )
  {
    pos = strchr(strbuffer->value, 46);
    if ( pos )
    {
      *pos = *point;
    }
  }
}
