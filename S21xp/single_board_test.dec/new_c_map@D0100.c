clib_map *__fastcall new_c_map(clib_compare fn_c_k, clib_destroy fn_k_d, clib_destroy fn_v_d)
{
  clib_map *v6; // r4
  clib_rb *v7; // r0

  v6 = (clib_map *)malloc(4u);
  if ( v6 && (v7 = new_c_rb(fn_c_k, fn_k_d, fn_v_d), (v6->root = v7) != nullptr) )
  {
    return v6;
  }
  else
  {
    return nullptr;
  }
}
