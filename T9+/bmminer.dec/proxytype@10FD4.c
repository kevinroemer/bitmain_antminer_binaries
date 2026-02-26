const char *__fastcall proxytype(proxytypes_t a1)
{
  const const struct {const char *name;proxytypes_t proxytype;} *v1; // r3
  const char *name; // r2

  if ( !a1 )
  {
    return "http:";
  }

  v1 = proxynames;
  while ( 1 )
  {
    name = v1[1].name;
    ++v1;
    if ( !name )
    {
      break;
    }

    if ( v1->proxytype == a1 )
    {
      return name;
    }
  }

  return "invalid";
}
