clib_map *__fastcall new_c_map(clib_compare fn_c_k, clib_destroy fn_k_d, clib_destroy fn_v_d)
{
  clib_map *v6; // r0
  clib_map *v7; // r4
  clib_rb *v8; // r0

  v6 = (clib_map *)sub_4B468(4u);
  if ( v6 && (v7 = v6, v8 = new_c_rb(fn_c_k, fn_k_d, fn_v_d), (v7->root = v8) != nullptr) )
  {
    return v7;
  }
  else
  {
    return nullptr;
  }
}
