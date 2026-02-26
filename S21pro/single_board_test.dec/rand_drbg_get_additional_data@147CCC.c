int __fastcall rand_drbg_get_additional_data(int *a1, int *a2)
{
  int v4; // r4

  v4 = rand_pool_add_additional_data();
  if ( v4 )
  {
    v4 = rand_pool_length((int)a1);
    *a2 = rand_pool_detach(a1);
  }

  return v4;
}
