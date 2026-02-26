void __fastcall debug_verify_property_5_helper(clib_rb *pTree, clib_rb_node *n, int black_count, int *path_black_count)
{
  clib_rb_node *p_sentinel; // r7
  int v9; // r5

  p_sentinel = &pTree->sentinel;
  while ( n != p_sentinel )
  {
    if ( !n->color )
    {
      ++black_count;
    }

    debug_verify_property_5_helper(pTree, n->left, black_count, path_black_count);
    n = n->right;
  }

  v9 = black_count + 1;
  if ( *path_black_count == -1 )
  {
    *path_black_count = v9;
  }

  else if ( *path_black_count != v9 )
  {
    _assert_fail(
      "black_count == *path_black_count",
      "../../hal/3rdparty/cstl/src/c_rb.c",
      517u,
      "debug_verify_property_5_helper");
  }
}
