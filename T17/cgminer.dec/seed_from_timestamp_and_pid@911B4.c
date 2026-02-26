int __cdecl seed_from_timestamp_and_pid(uint32_t *seed)
{
  *seed = time(nullptr);
  return 0;
}
