void __fastcall json_object_seed(size_t seed)
{
  if ( !hashtable_seed )
  {
    if ( !seed )
    {
      seed = time(nullptr);
      if ( !seed )
      {
        seed = 1;
      }
    }

    hashtable_seed = seed;
  }
}
