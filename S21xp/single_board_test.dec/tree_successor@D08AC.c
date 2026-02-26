clib_rb_node *__fastcall tree_successor(clib_rb *pTree, clib_rb_node *x)
{
  clib_rb_node *right; // r2
  clib_rb_node *result; // r0
  clib_rb_node *i; // r0
  clib_rb_node *parent; // r3
  bool v6; // zf

  right = x->right;
  if ( right != &pTree->sentinel )
  {
    while ( &pTree->sentinel != right->left )
    {
      right = right->left;
    }

    return right;
  }

  for ( i = pTree->root; right != i->right; i = i->right )
  {
    ;
  }

  if ( i == x )
  {
    return nullptr;
  }

  parent = x->parent;
  if ( right == parent )
  {
    return right;
  }

  if ( x != parent->right )
  {
    return x->parent;
  }

  do
  {
    result = parent->parent;
    if ( right == result )
    {
      break;
    }

    v6 = result->right == parent;
    parent = parent->parent;
  }
  while ( v6 );

  return result;
}
