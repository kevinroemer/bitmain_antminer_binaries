int __fastcall drbg_add(int a1, unsigned int a2)
{
  double v2; // d0
  double v5; // d8
  int *v6; // r0
  int v7; // r3
  int *v9; // r5
  unsigned int v10; // r0
  int v11; // r4

  v5 = v2;
  v6 = (int *)RAND_DRBG_get0_master();
  v7 = a2 >> 31;
  if ( !v6 )
  {
    v7 = 1;
  }

  if ( v7 )
  {
    return 0;
  }

  if ( v2 < 0.0 )
  {
    return 0;
  }

  v9 = v6;
  rand_drbg_lock(v6);
  v10 = rand_drbg_seedlen(v9);
  if ( v10 > a2 )
  {
    v5 = 0.0;
  }

  else if ( v2 < (double)(int)v10 )
  {
    v5 = 0.0;
  }

  if ( v5 > (double)v10 )
  {
    v5 = (double)v10;
  }

  v11 = rand_drbg_restart(v9, a1, a2, (unsigned int)(v5 * 8.0));
  rand_drbg_unlock(v9);
  return v11;
}
