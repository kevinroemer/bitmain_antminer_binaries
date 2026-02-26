int (__fastcall **__fastcall RAND_seed(int a1, int a2))(int, int)
{
  int (__fastcall **result)(int, int); // r0

  result = (int (__fastcall **)(int, int))RAND_get_rand_method();
  if ( result )
  {
    if ( *result )
    {
      return (int (__fastcall **)(int, int))(*result)(a1, a2);
    }
  }

  return result;
}
