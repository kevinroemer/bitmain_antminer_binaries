int *__fastcall def_destroy_data(int *result)
{
  if ( result )
  {
    CONF_free_data(result);
    return (int *)1;
  }

  return result;
}
