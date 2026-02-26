int __fastcall rand_pool_keep_random_devices_open(int result)
{
  int v1; // r4

  v1 = result;
  if ( !result )
  {
    result = rand_pool_cleanup();
  }

  keep_random_devices_open = v1;
  return result;
}
