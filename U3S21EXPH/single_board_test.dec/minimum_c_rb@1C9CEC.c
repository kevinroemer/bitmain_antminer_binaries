clib_rb_node *__fastcall minimum_c_rb(clib_rb *pTree, clib_rb_node *x)
{
  clib_rb_node *p_sentinel; // r0

  p_sentinel = &pTree->sentinel;
  while ( x->left != p_sentinel )
  {
    x = x->left;
  }

  return x;
}
