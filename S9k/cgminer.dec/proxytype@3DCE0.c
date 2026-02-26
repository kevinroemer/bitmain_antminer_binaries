const char *__cdecl proxytype(proxytypes_t a1)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; proxynames[i].name; ++i )
  {
    if ( a1 == proxynames[i].proxytype )
    {
      return proxynames[i].name;
    }
  }

  return "invalid";
}
