int __fastcall BN_sqr(void **a1, unsigned int **a2, int *a3)
{
  int v4; // r5
  void **v7; // r8
  _DWORD *v8; // r0
  int v9; // r1
  _UNKNOWN **v10; // r2
  bool v11; // zf
  int v12; // r9
  int v13; // r5
  int v15; // r10
  unsigned int *v16; // r3
  char v17; // r0
  int v18; // r3
  unsigned int v19[32]; // [sp+0h] [bp-80h] BYREF

  v4 = (int)a2[1];
  if ( v4 <= 0 )
  {
    v13 = 1;
    a1[1] = nullptr;
    a1[3] = nullptr;
    return v13;
  }

  BN_CTX_start((int)a3);
  if ( a2 == (unsigned int **)a1 )
  {
    v7 = (void **)BN_CTX_get(a3);
  }
  else
  {
    v7 = a1;
  }

  v8 = BN_CTX_get(a3);
  v11 = v7 == nullptr;
  if ( v7 )
  {
    v11 = v8 == nullptr;
  }

  v12 = (int)v8;
  if ( !v11 )
  {
    v15 = 2 * v4;
    if ( 2 * v4 <= (int)v7[2] || bn_expand2((int)v7, 2 * v4) )
    {
      if ( v4 == 4 )
      {
        bn_sqr_comba4(*v7, *a2);
        goto LABEL_xC834;
      }

      if ( v4 == 8 )
      {
        bn_sqr_comba8(*v7, *a2);
        goto LABEL_xC834;
      }

      if ( v4 <= 15 )
      {
        bn_sqr_normal((unsigned int *)*v7, *a2, v4, v19);

LABEL_xC834:
        v16 = *a2;
        v7[3] = nullptr;
        if ( v16[v4 - 1] == (unsigned __int16)v16[v4 - 1] )
        {
          --v15;
        }

        v7[1] = (void *)v15;
        if ( v7 != a1 )
        {
          BN_copy(a1, v7);
        }

        v13 = 1;
        goto LABEL_xC800;
      }

      v17 = BN_num_bits_word(v4, v9, v10);
      v18 = *(_DWORD *)(v12 + 8);
      if ( v4 == 1 << (v17 - 1) )
      {
        if ( 4 * v4 <= v18 || bn_expand2(v12, 4 * v4) )
        {
          bn_sqr_recursive((unsigned int *)*v7, *a2, v4, *(unsigned int **)v12);
          goto LABEL_xC834;
        }
      }

      else if ( v15 <= v18 || bn_expand2(v12, 2 * v4) )
      {
        bn_sqr_normal((unsigned int *)*v7, *a2, v4, *(unsigned int **)v12);
        goto LABEL_xC834;
      }
    }
  }

  v13 = 0;

LABEL_xC800:
  BN_CTX_end(a3);
  return v13;
}
