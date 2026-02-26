int __fastcall RAND_DRBG_set_reseed_defaults(unsigned int a1, unsigned int a2, int a3, int a4)
{
  bool v4; // cc
  int result; // r0
  bool v7; // cc

  v4 = a2 > 16777216;
  if ( a2 <= 16777216 )
  {
    v4 = a1 > 16777216;
  }

  result = v4;
  if ( v4 )
  {
    return 0;
  }

  v7 = a4 <= 1048576;
  if ( a4 <= 1048576 )
  {
    v7 = a3 <= 1048576;
  }

  if ( v7 )
  {
    master_reseed_interval = a1;
    slave_reseed_interval = a2;
    master_reseed_time_interval = a3;
    slave_reseed_time_interval = a4;
    return 1;
  }

  return result;
}
