int __fastcall debug_verify_property_5_helper(int a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int result; // r0
  int v6; // [sp+0h] [bp+0h]
  int v8; // [sp+4h] [bp+4h]

  result = debug_node_color(a1, (int)a2);
  if ( !result )
  {
    ++a3;
  }

  if ( (_DWORD *)(a1 + 4) == a2 )
  {
    if ( *a4 == -1 )
    {
      *a4 = a3;
    }

    else if ( *a4 != a3 )
    {
      _assert_fail(
        "black_count == *path_black_count",
        "3rdparty/cstl/src/c_rb.c",
        517u,
        "debug_verify_property_5_helper");
    }
  }
  else
  {
    debug_verify_property_5_helper(a1, *a2, a3, a4, a4, a3);
    return debug_verify_property_5_helper(a1, a2[1], v8, v6, v6, v8);
  }

  return result;
}
