const char *__fastcall first_lopt(unsigned int *i, unsigned int *len)
{
  const char *opt; // r0

  opt = first_opt(i, len);
  if ( !opt )
  {
    return nullptr;
  }

  while ( *opt != 45 )
  {
    opt = next_opt(opt, i, len);
    if ( !opt )
    {
      return nullptr;
    }
  }

  --*len;
  return opt + 1;
}
