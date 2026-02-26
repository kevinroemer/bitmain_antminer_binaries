clib_rb_node *__fastcall find_c_rb(clib_rb *pTree, void *key)
{
  clib_rb_node *root; // r4
  clib_rb_node *p_sentinel; // r6
  clib_rb_node *left; // r3
  int v7; // r5
  void *cur_key; // [sp+4h] [bp-4h] BYREF

  p_sentinel = &pTree->sentinel;
  root = pTree->root;
  if ( pTree->root == &pTree->sentinel )
  {
    return nullptr;
  }

  while ( 1 )
  {
    get_raw_clib_object(root->key, &cur_key);
    v7 = pTree->compare_fn(key, cur_key);
    free(cur_key);
    if ( !v7 )
    {
      break;
    }

    left = root->left;
    root = root->right;
    if ( v7 < 0 )
    {
      root = left;
    }

    if ( root == p_sentinel )
    {
      return nullptr;
    }
  }

  if ( root == p_sentinel )
  {
    return nullptr;
  }
  else
  {
    return root;
  }
}
