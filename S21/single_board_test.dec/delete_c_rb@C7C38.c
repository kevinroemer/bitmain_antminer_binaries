clib_error __fastcall delete_c_rb(clib_rb *pTree)
{
  clib_rb_node *root; // r4
  clib_rb_node *p_sentinel; // r5
  clib_rb_node *right; // r7
  clib_object *value; // r0
  clib_rb_node *parent; // r8
  clib_rb_node *v8; // r0
  void *v9; // [sp+0h] [bp-8h] BYREF
  void *elem; // [sp+4h] [bp-4h] BYREF

  p_sentinel = &pTree->sentinel;
  root = pTree->root;
  while ( root != p_sentinel )
  {
    if ( p_sentinel == root->left )
    {
      right = root->right;
      if ( p_sentinel == right )
      {
        if ( pTree->destruct_k_fn )
        {
          get_raw_clib_object(root->key, &v9);
          pTree->destruct_k_fn(v9);
        }

        delete_clib_object(root->key);
        value = root->value;
        if ( value )
        {
          if ( pTree->destruct_v_fn )
          {
            get_raw_clib_object(value, &elem);
            pTree->destruct_v_fn(elem);
            value = root->value;
          }

          delete_clib_object(value);
        }

        parent = root->parent;
        if ( parent )
        {
          if ( right != parent->left )
          {
            free(parent->left);
            parent->left = right;
            goto LABEL_xCBA;
          }

          v8 = parent->right;
          if ( right == v8 )
          {
LABEL_xCBA:
            root = parent;
          }
          else
          {
            free(v8);
            root = parent;
            parent->right = right;
          }
        }
        else
        {
          free(root);
          root = right;
        }
      }
      else
      {
        root = root->right;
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
