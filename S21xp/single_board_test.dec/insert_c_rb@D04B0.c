clib_error __fastcall insert_c_rb(clib_rb *pTree, void *k, size_t key_size, void *v, size_t value_size)
{
  clib_rb_node *v9; // r5
  clib_error result; // r0
  clib_rb_node *p_sentinel; // r8
  clib_rb_node *root; // r4
  clib_rb_node *left; // r2
  clib_rb_node *right; // r3
  int v15; // r7
  int v16; // r7
  clib_rb_node *parent; // r4
  clib_rb_node *v18; // r1
  clib_rb_node *v19; // r3
  clib_rb_node *v20; // r3
  clib_rb_node *v21; // r2
  clib_rb_node *v22; // r0
  clib_rb_node *v23; // r3
  clib_rb_node *v24; // r2
  clib_rb_node *v25; // r2
  void *cur_key; // [sp+0h] [bp-Ch] BYREF
  void *new_key[2]; // [sp+4h] [bp-8h] BYREF

  v9 = (clib_rb_node *)malloc(24u);
  result = 2;
  if ( v9 )
  {
    p_sentinel = &pTree->sentinel;
    v9->left = &pTree->sentinel;
    v9->right = &pTree->sentinel;
    v9->color = 1;
    v9->key = new_clib_object(k, key_size);
    if ( v )
    {
      v9->value = new_clib_object(v, value_size);
    }
    else
    {
      v9->value = nullptr;
    }

    root = pTree->root;
    if ( p_sentinel == pTree->root )
    {
      pTree->root = v9;
      v9->parent = nullptr;
      v25 = v9;
    }
    else
    {
      while ( 1 )
      {
        get_raw_clib_object(root->key, &cur_key);
        get_raw_clib_object(v9->key, new_key);
        v15 = pTree->compare_fn(new_key[0], cur_key);
        free(cur_key);
        free(new_key[0]);
        if ( !v15 )
        {
          return 401;
        }

        left = root->left;
        right = root->right;
        if ( v15 < 0 )
        {
          right = root->left;
        }

        if ( right == p_sentinel )
        {
          break;
        }

        root = right;
      }

      v9->parent = root;
      get_raw_clib_object(root->key, &cur_key);
      get_raw_clib_object(v9->key, new_key);
      v16 = pTree->compare_fn(new_key[0], cur_key);
      free(cur_key);
      free(new_key[0]);
      v25 = pTree->root;
      if ( v16 >= 0 )
      {
        root->right = v9;
      }
      else
      {
        root->left = v9;
      }
    }

LABEL_x578:
    if ( v9 != v25 )
    {
      do
      {
        parent = v9->parent;
        if ( parent->color != 1 )
        {
          break;
        }

        v18 = parent->parent;
        v19 = v18->left;
        if ( parent == v18->left )
        {
          v22 = v18->right;
          if ( v22->color == 1 )
          {
            parent->color = 0;
            v9 = v18;
            v22->color = 0;
            v18->color = 1;
          }
          else
          {
            if ( parent->right == v9 )
            {
              _left_rotate(pTree, v9->parent);
              v24 = parent->parent;
              v9 = parent;
              v23 = v24->parent;
            }
            else
            {
              v23 = parent->parent;
              v24 = v9->parent;
            }

            v24->color = 0;
            v23->color = 1;
            _right_rotate(pTree, v23);
            v25 = pTree->root;
          }

          goto LABEL_x578;
        }

        if ( v19->color == 1 )
        {
          parent->color = 0;
          v9 = v18;
          v19->color = 0;
          v18->color = 1;
          goto LABEL_x578;
        }

        if ( v9 == parent->left )
        {
          _right_rotate(pTree, v9->parent);
          v21 = parent->parent;
          v9 = parent;
          v20 = v21->parent;
        }
        else
        {
          v20 = parent->parent;
          v21 = v9->parent;
        }

        v21->color = 0;
        v20->color = 1;
        _left_rotate(pTree, v20);
        v25 = pTree->root;
      }
      while ( v9 != pTree->root );
    }

    v25->color = 0;
    debug_verify_properties(pTree);
    return 0;
  }

  return result;
}
