void **__fastcall BN_copy(void **a1, void **a2)
{
  void **v3; // r8
  int v4; // r4
  _DWORD *v5; // r10
  int v6; // r12
  _DWORD *v7; // r0
  int *v8; // r2
  _DWORD *v9; // r3
  int v10; // r4
  int v11; // r1
  int v12; // r7
  int v13; // r6
  int v14; // r5
  int v15; // r12
  int v16; // r3
  void *v17; // r3

  v3 = a1;
  if ( a1 != a2 )
  {
    v4 = (int)a2[1];
    if ( v4 > (int)a1[2] )
    {
      v5 = bn_expand_internal((int)a1, (int)a2[1]);
      if ( !v5 )
      {
        return nullptr;
      }

      if ( *v3 )
      {
        CRYPTO_free(*v3);
      }

      v3[2] = (void *)v4;
      *v3 = v5;
      v4 = (int)a2[1];
    }
    else
    {
      v5 = *a1;
    }

    v6 = v4 >> 2;
    v7 = *a2;
    if ( v4 >> 2 > 0 )
    {
      v8 = (int *)*a2;
      v9 = v5;
      v10 = v4 >> 2;
      do
      {
        v11 = *v8;
        v12 = v8[1];
        --v10;
        v13 = v8[2];
        v14 = v8[3];
        v8 += 4;
        *v9 = v11;
        v9[1] = v12;
        v9[2] = v13;
        v9[3] = v14;
        v9 += 4;
      }
      while ( v10 );

      v15 = 16 * v6;
      v4 = (int)a2[1];
      v5 = (_DWORD *)((char *)v5 + v15);
      v7 = (_DWORD *)((char *)v7 + v15);
    }

    v16 = v4 & 3;
    if ( v16 != 2 )
    {
      if ( v16 != 3 )
      {
        if ( v16 != 1 )
        {
LABEL_xBF8:
          v17 = a2[3];
          v3[1] = (void *)v4;
          v3[3] = v17;
          return v3;
        }

LABEL_xC16:
        *v5 = *v7;
        v4 = (int)a2[1];
        goto LABEL_xBF8;
      }

      v5[2] = v7[2];
    }

    v5[1] = v7[1];
    goto LABEL_xC16;
  }

  return v3;
}
