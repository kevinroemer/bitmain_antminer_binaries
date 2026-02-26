time_t __fastcall json_object_seed(time_t result)
{
  int v1; // r3

  if ( !hashtable_seed )
  {
    v1 = result;
    if ( !result )
    {
      result = time(nullptr);
      if ( result )
      {
        v1 = result;
      }
      else
      {
        v1 = 1;
      }
    }

    hashtable_seed = v1;
  }

  return result;
}
