uint32_t generate_seed()
{
  uint32_t seed; // [sp+0h] [bp+0h] BYREF
  int done; // [sp+4h] [bp+4h]

  done = 0;
  seed_from_timestamp_and_pid(&seed);
  if ( !seed )
  {
    return 1;
  }

  return seed;
}
