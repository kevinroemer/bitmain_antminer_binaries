void __cdecl json_object_seed(size_t seed)
{
  uint32_t new_seed; // [sp+Ch] [bp+Ch]

  new_seed = seed;
  if ( !hashtable_seed )
  {
    if ( !seed )
    {
      new_seed = generate_seed();
    }

    hashtable_seed = new_seed;
  }
}
