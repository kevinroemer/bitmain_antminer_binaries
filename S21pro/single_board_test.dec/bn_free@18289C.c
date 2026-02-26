int *__fastcall bn_free(int *result, int a2)
{
  int *v2; // r4
  int *v3; // r0

  if ( *result )
  {
    v2 = result;
    v3 = (int *)*result;
    if ( (*(_DWORD *)(a2 + 20) & 1) != 0 )
    {
      result = BN_clear_free(v3);
    }
    else
    {
      result = (int *)BN_free((int)v3);
    }

    *v2 = 0;
  }

  return result;
}
