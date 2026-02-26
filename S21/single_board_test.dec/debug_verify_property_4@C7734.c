void __fastcall debug_verify_property_4(clib_rb *pTree, clib_rb_node *n)
{
  clib_rb_node *p_sentinel; // r5
  clib_rb_node *left; // r1
  clib_rb_node *right; // r3
  clib_rb_node *parent; // r2

  p_sentinel = &pTree->sentinel;
  while ( n != p_sentinel )
  {
    left = n->left;
    if ( n->color == 1 )
    {
      if ( left != p_sentinel )
      {
        if ( left->color )
        {
          _assert_fail(
            "debug_node_color(pTree,n->left) == 0",
            "../../hal/3rdparty/cstl/src/c_rb.c",
            495u,
            "debug_verify_property_4");
        }
      }

      right = n->right;
      if ( right != p_sentinel )
      {
        if ( right->color )
        {
          _assert_fail(
            "debug_node_color(pTree,n->right) == 0",
            "../../hal/3rdparty/cstl/src/c_rb.c",
            496u,
            "debug_verify_property_4");
        }
      }

      parent = n->parent;
      if ( parent != p_sentinel )
      {
        if ( parent->color )
        {
          _assert_fail(
            "debug_node_color(pTree,n->parent) == 0",
            "../../hal/3rdparty/cstl/src/c_rb.c",
            497u,
            "debug_verify_property_4");
        }
      }

      n = n->right;
    }
    else
    {
      n = n->right;
    }

    debug_verify_property_4(pTree, left);
  }
}
