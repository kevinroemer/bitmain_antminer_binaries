clib_error __fastcall delete_c_rb(clib_rb *pTree)
{
  clib_rb_node *root; // r4
  clib_rb_node *p_sentinel; // r6
  clib_rb_node *left; // r5
  clib_rb_node *v5; // r8
  clib_object *value; // r0
  clib_rb_node *right; // r0
  void *v9; // [sp+0h] [bp-8h] BYREF
  void *elem; // [sp+4h] [bp-4h] BYREF

  p_sentinel = &pTree->sentinel;
  root = pTree->root;
  while ( root != p_sentinel )
  {
    left = root->left;
    if ( p_sentinel == root->left )
    {
      v5 = root;
      root = root->right;
      if ( root == p_sentinel )
      {
        if ( pTree->destruct_k_fn )
        {
          get_raw_clib_object(v5->key, &v9);
          pTree->destruct_k_fn(v9);
        }

        delete_clib_object(v5->key);
        value = v5->value;
        if ( value )
        {
          if ( pTree->destruct_v_fn )
          {
            get_raw_clib_object(value, &elem);
            pTree->destruct_v_fn(elem);
            value = v5->value;
          }

          delete_clib_object(value);
        }

        root = v5->parent;
        if ( root )
        {
          if ( root->left == p_sentinel )
          {
            right = root->right;
            if ( p_sentinel != right )
            {
              free(right);
              root->right = p_sentinel;
            }
          }
          else
          {
            free(root->left);
            root->left = p_sentinel;
          }
        }
        else
        {
          root = left;
          free(v5);
        }
      }
    }
    else
    {
      root = root->left;
    }
  }

  free(pTree);
  return 0;
}
