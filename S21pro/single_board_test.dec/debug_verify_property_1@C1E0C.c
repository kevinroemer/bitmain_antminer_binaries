void __fastcall debug_verify_property_1(clib_rb *pTree, clib_rb_node *n)
{
  clib_rb_node *p_sentinel; // r5

  p_sentinel = &pTree->sentinel;
  while ( n != p_sentinel )
  {
    if ( n->color > 1u )
    {
      _assert_fail(
        "debug_node_color(pTree,n) == 1 || debug_node_color(pTree,n) == 0",
        "../../hal/3rdparty/cstl/src/c_rb.c",
        479u,
        "debug_verify_property_1");
    }

    debug_verify_property_1(pTree, n->left);
    n = n->right;
  }
}
