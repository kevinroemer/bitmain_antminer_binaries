int *__fastcall names_lh_free_doall(int *result)
{
  int v1; // r1

  if ( result )
  {
    v1 = *result;
    if ( free_type < 0 || free_type == v1 )
    {
      return (int *)OBJ_NAME_remove(result[2], v1);
    }
  }

  return result;
}
