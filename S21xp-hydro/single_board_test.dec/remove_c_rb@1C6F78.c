clib_rb_node *__fastcall remove_c_rb(clib_rb *pTree, void *key)
{
  clib_rb_node *root; // r4
  clib_rb_node *p_sentinel; // r8
  clib_rb_node *left; // r3
  int v7; // r5
  clib_rb_node *right; // r5
  clib_rb_node *v9; // r6
  clib_rb_node *parent; // r3
  clib_object *v11; // r1
  clib_object *value; // r3
  clib_object *v13; // r2
  clib_rb_node *v15; // r3
  clib_rb_node *v16; // r3
  clib_rb_node *v17; // lr
  clib_rb_node *v18; // r1
  clib_rb_node *v19; // r12
  clib_rb_node *v20; // r12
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

  right = root->left;
  if ( root->left == p_sentinel )
  {
    v9 = root;

LABEL_x6FD2:
    right = v9->right;
    goto LABEL_x6FD4;
  }

  v9 = root->right;
  if ( v9 != p_sentinel )
  {
    while ( v9->left != p_sentinel )
    {
      v9 = v9->left;
    }

    goto LABEL_x6FD2;
  }

  v9 = root;

LABEL_x6FD4:
  right->parent = v9->parent;
  parent = v9->parent;
  if ( parent )
  {
    if ( parent->left == v9 )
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

  if ( root != v9 )
  {
    v11 = root->key;
    value = root->value;
    v13 = v9->value;
    root->key = v9->key;
    v9->key = v11;
    root->value = v13;
    v9->value = value;
  }

  if ( !v9->color )
  {
    v15 = pTree->root;

LABEL_x701E:
    if ( right == v15 )
    {
LABEL_x7058:
      v15->color = 0;
    }
    else
    {
      while ( !right->color )
      {
        v16 = right->parent;
        v17 = v16->left;
        if ( right == v16->left )
        {
          v17 = v16->right;
          if ( v17->color == 1 )
          {
            v17->color = 0;
            v16->color = 1;
            _left_rotate(pTree, v16);
            v16 = right->parent;
            v17 = v16->right;
          }

          v20 = v17->right;
          if ( v17->left->color )
          {
            if ( !v20->color )
            {
              v17->left->color = 0;
              v17->color = 1;
              _right_rotate(pTree, v17);
              v16 = right->parent;
              v17 = v16->right;
              v20 = v17->right;
            }

LABEL_x70B6:
            v17->color = v16->color;
            v16->color = 0;
            v20->color = 0;
            _left_rotate(pTree, v16);
            right = pTree->root;
            v15 = pTree->root;
            goto LABEL_x701E;
          }

          if ( v20->color )
          {
            goto LABEL_x70B6;
          }
        }
        else
        {
          if ( v17->color == 1 )
          {
            v17->color = 0;
            v16->color = 1;
            _right_rotate(pTree, v16);
            v16 = right->parent;
            v17 = v16->left;
          }

          v18 = v17->right;
          v19 = v17->left;
          if ( v18->color )
          {
            if ( !v19->color )
            {
              v18->color = 0;
              v17->color = 1;
              _left_rotate(pTree, v17);
              v16 = right->parent;
              v17 = v16->left;
              v19 = v16->left->left;
            }

LABEL_x707C:
            v17->color = v16->color;
            v16->color = 0;
            v19->color = 0;
            _right_rotate(pTree, v16);
            right = pTree->root;
            v15 = pTree->root;
            goto LABEL_x701E;
          }

          if ( v19->color )
          {
            goto LABEL_x707C;
          }
        }

        right = v16;
        v15 = pTree->root;
        v17->color = 1;
        if ( right == v15 )
        {
          goto LABEL_x7058;
        }
      }

      right->color = 0;
    }
  }

  debug_verify_properties(pTree);
  return v9;
}
