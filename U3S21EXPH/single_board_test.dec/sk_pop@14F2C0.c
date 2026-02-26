int *__fastcall sk_pop(int *result)
{
  int *v1; // r3
  int v2; // r2

  v1 = result;
  if ( result )
  {
    if ( *result <= 0 )
    {
      return nullptr;
    }
    else
    {
      v2 = *result - 1;
      result = *(int **)(result[1] + 4 * v2);
      *v1 = v2;
    }
  }

  return result;
}
