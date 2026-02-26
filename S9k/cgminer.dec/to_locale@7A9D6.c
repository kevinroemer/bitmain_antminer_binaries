void __cdecl to_locale(strbuffer_t *strbuffer)
{
  struct lconv *v1; // r0
  char *pos; // [sp+8h] [bp+8h]
  const char *point; // [sp+Ch] [bp+Ch]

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
