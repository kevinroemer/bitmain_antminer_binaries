clib_rb *__fastcall new_c_rb(clib_compare fn_c, clib_destroy fn_ed, clib_destroy fn_vd)
{
  clib_rb *result; // r0

  result = (clib_rb *)calloc(40u, 1u);
  if ( result )
  {
    result->compare_fn = fn_c;
    result->destruct_k_fn = fn_ed;
    result->destruct_v_fn = fn_vd;
    result->root = &result->sentinel;
    result->sentinel.left = &result->sentinel;
    result->sentinel.right = &result->sentinel;
    result->sentinel.parent = nullptr;
    result->sentinel.color = 0;
  }

  return result;
}
