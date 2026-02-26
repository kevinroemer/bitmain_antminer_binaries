void __fastcall _right_rotate(clib_rb *pTree, clib_rb_node *x)
{
  clib_rb_node *left; // r3
  clib_rb_node *p_sentinel; // r2
  clib_rb *right; // r4
  clib_rb_node *parent; // r4

  left = x->left;
  p_sentinel = &pTree->sentinel;
  right = (clib_rb *)x->left->right;
  x->left = (clib_rb_node *)right;
  if ( right != (clib_rb *)&pTree->sentinel )
  {
    right->sentinel.right = x;
  }

  if ( left != p_sentinel )
  {
    left->parent = x->parent;
  }

  parent = x->parent;
  if ( parent )
  {
    if ( x == parent->right )
    {
      parent->right = left;
    }
    else
    {
      parent->left = left;
    }
  }
  else
  {
    pTree->root = left;
  }

  left->right = x;
  if ( x != p_sentinel )
  {
    x->parent = left;
  }
}
