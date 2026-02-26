int *drbg_status()
{
  int *result; // r0
  int *v1; // r4
  int *v2; // r0
  _BOOL4 v3; // r4

  result = (int *)RAND_DRBG_get0_master();
  v1 = result;
  if ( result )
  {
    rand_drbg_lock(result);
    v2 = v1;
    v3 = v1[23] == 1;
    rand_drbg_unlock(v2);
    return (int *)v3;
  }

  return result;
}
