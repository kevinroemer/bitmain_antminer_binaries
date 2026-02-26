void __fastcall debug_verify_properties(clib_rb *t)
{
  clib_rb_node *root; // r4
  clib_rb_node *p_sentinel; // r5
  int v4; // [sp+4h] [bp-4h] BYREF

  p_sentinel = &t->sentinel;
  root = t->root;
  debug_verify_property_1(t, t->root);
  if ( root != p_sentinel )
  {
    if ( root->color )
    {
      _assert_fail(
        "debug_node_color(pTree,root) == 0",
        "../../hal/3rdparty/cstl/src/c_rb.c",
        486u,
        "debug_verify_property_2");
    }
  }

  debug_verify_property_4(t, root);
  v4 = -1;
  debug_verify_property_5_helper(t, root, 0, &v4);
}
