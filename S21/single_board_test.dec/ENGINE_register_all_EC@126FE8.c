int ENGINE_register_all_EC()
{
  int result; // r0
  int v1; // r4

  result = ENGINE_get_first();
  if ( result )
  {
    v1 = result;
    do
    {
      ENGINE_register_EC(v1);
      result = ENGINE_get_next(v1);
      v1 = result;
    }
    while ( result );
  }

  return result;
}
