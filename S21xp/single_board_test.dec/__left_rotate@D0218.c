void __fastcall _left_rotate(clib_rb *pTree, clib_rb_node *x)
{
  clib_rb_node *right; // r3
  clib_rb_node *p_sentinel; // r2
  clib_rb_node *left; // r4
  bool v5; // zf
  clib_rb_node *parent; // r4

  right = x->right;
  p_sentinel = &pTree->sentinel;
  left = right->left;
  v5 = right->left == &pTree->sentinel;
  x->right = right->left;
  if ( !v5 )
  {
    left->parent = x;
  }

  if ( right != p_sentinel )
  {
    right->parent = x->parent;
  }

  parent = x->parent;
  if ( parent )
  {
    if ( parent->left == x )
    {
      parent->left = right;
    }
    else
    {
      parent->right = right;
    }
  }
  else
  {
    pTree->root = right;
  }

  right->left = x;
  if ( x != p_sentinel )
  {
    x->parent = right;
  }
}
