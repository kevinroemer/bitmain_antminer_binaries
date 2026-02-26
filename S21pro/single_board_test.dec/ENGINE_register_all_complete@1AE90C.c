int ENGINE_register_all_complete()
{
  int first; // r0
  int next; // r4

  first = ENGINE_get_first();
  if ( first )
  {
    next = first;
    do
    {
      while ( (*(_DWORD *)(next + 76) & 8) != 0 )
      {
        next = ENGINE_get_next(next);
        if ( !next )
        {
          return 1;
        }
      }

      ENGINE_register_complete(next);
      next = ENGINE_get_next(next);
    }
    while ( next );
  }

  return 1;
}
