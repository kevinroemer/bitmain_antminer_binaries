clib_error __fastcall insert_c_rb(clib_rb *pTree, void *k, size_t key_size, void *v, size_t value_size)
{
  clib_rb_node *v9; // r0
  clib_rb_node *v10; // r5
  clib_rb_node *p_sentinel; // r8
  clib_rb_node *root; // r4
  clib_rb_node *left; // r2
  clib_rb_node *right; // r3
  int v15; // r7
  int v17; // r7
  clib_rb_node *parent; // r4
  clib_rb_node *v19; // r1
  clib_rb_node *v20; // r3
  clib_rb_node *v21; // r3
  clib_rb_node *v22; // r2
  clib_rb_node *v23; // r0
  clib_rb_node *v24; // r3
  clib_rb_node *v25; // r2
  clib_rb_node *v26; // r2
  void *cur_key; // [sp+0h] [bp-Ch] BYREF
  void *new_key[2]; // [sp+4h] [bp-8h] BYREF

  v9 = (clib_rb_node *)sub_4B468(24u);
  if ( !v9 )
  {
    return 2;
  }

  v10 = v9;
  p_sentinel = &pTree->sentinel;
  v9->left = &pTree->sentinel;
  v9->right = &pTree->sentinel;
  v9->color = 1;
  v9->key = new_clib_object(k, key_size);
  if ( v )
  {
    v10->value = new_clib_object(v, value_size);
  }
  else
  {
    v10->value = nullptr;
  }

  root = pTree->root;
  if ( p_sentinel == pTree->root )
  {
    pTree->root = v10;
    v10->parent = nullptr;
    v26 = v10;
  }
  else
  {
    while ( 1 )
    {
      get_raw_clib_object(root->key, &cur_key);
      get_raw_clib_object(v10->key, new_key);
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

    v10->parent = root;
    get_raw_clib_object(root->key, &cur_key);
    get_raw_clib_object(v10->key, new_key);
    v17 = pTree->compare_fn(new_key[0], cur_key);
    free(cur_key);
    free(new_key[0]);
    v26 = pTree->root;
    if ( v17 >= 0 )
    {
      root->right = v10;
    }
    else
    {
      root->left = v10;
    }

LABEL_x9D4:
    if ( v10 != v26 )
    {
      do
      {
        parent = v10->parent;
        if ( parent->color != 1 )
        {
          break;
        }

        v19 = parent->parent;
        v20 = v19->left;
        if ( parent == v19->left )
        {
          v23 = v19->right;
          if ( v23->color == 1 )
          {
            parent->color = 0;
            v10 = v19;
            v23->color = 0;
            v19->color = 1;
          }
          else
          {
            if ( parent->right == v10 )
            {
              _left_rotate(pTree, v10->parent);
              v25 = parent->parent;
              v10 = parent;
              v24 = v25->parent;
            }
            else
            {
              v24 = parent->parent;
              v25 = v10->parent;
            }

            v25->color = 0;
            v24->color = 1;
            _right_rotate(pTree, v24);
            v26 = pTree->root;
          }

          goto LABEL_x9D4;
        }

        if ( v20->color == 1 )
        {
          parent->color = 0;
          v10 = v19;
          v20->color = 0;
          v19->color = 1;
          goto LABEL_x9D4;
        }

        if ( v10 == parent->left )
        {
          _right_rotate(pTree, v10->parent);
          v22 = parent->parent;
          v10 = parent;
          v21 = v22->parent;
        }
        else
        {
          v21 = parent->parent;
          v22 = v10->parent;
        }

        v22->color = 0;
        v21->color = 1;
        _left_rotate(pTree, v21);
        v26 = pTree->root;
      }
      while ( v10 != pTree->root );
    }
  }

  v26->color = 0;
  debug_verify_properties(pTree);
  return 0;
}
