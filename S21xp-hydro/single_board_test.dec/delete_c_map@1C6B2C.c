clib_error __fastcall delete_c_map(clib_map *x)
{
  clib_map *v1; // r5

  v1 = x;
  if ( x )
  {
    v1 = (clib_map *)delete_c_rb(x->root);
    free(x);
  }

  return (clib_error)v1;
}
