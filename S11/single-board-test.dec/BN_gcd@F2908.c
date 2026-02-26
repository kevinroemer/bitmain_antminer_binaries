bool __fastcall BN_gcd(void **a1, void **a2, void **a3, int *a4)
{
  void **v8; // r4
  void **v9; // r0
  bool v10; // zf
  void **v11; // r6
  int v12; // r5
  _BOOL4 v13; // r4
  int *v15; // r5
  int v16; // r6
  int v17; // r1
  int *v18; // r3

  BN_CTX_start((int)a4);
  v8 = (void **)BN_CTX_get(a4);
  v9 = (void **)BN_CTX_get(a4);
  v10 = v8 == nullptr;
  if ( v8 )
  {
    v10 = v9 == nullptr;
  }

  v11 = v9;
  v12 = v10;
  if ( v10 || !BN_copy(v8, a2) || !BN_copy(v11, a3) )
  {
LABEL_x938:
    v13 = 0;
    goto LABEL_x93A;
  }

  v8[3] = (void *)v12;
  v11[3] = (void *)v12;
  if ( BN_cmp((int *)v8, (int *)v11) < 0 )
  {
    v15 = (int *)v8;
    v8 = v11;
  }
  else
  {
    v15 = (int *)v11;
  }

  v16 = 0;
  while ( 1 )
  {
    v17 = v15[1];
    if ( !v17 )
    {
      break;
    }

    if ( (int)v8[1] > 0 && (*(_DWORD *)*v8 & 1) != 0 )
    {
      if ( v17 <= 0 || (*(_DWORD *)*v15 & 1) == 0 )
      {
        if ( !BN_rshift1(v15, v15) )
        {
          goto LABEL_x938;
        }

        goto LABEL_x9A2;
      }

      if ( !BN_sub((unsigned int **)v8, (int)v8, (int)v15) )
      {
        goto LABEL_x938;
      }

LABEL_x9EC:
      if ( !BN_rshift1((int *)v8, (int *)v8) )
      {
        goto LABEL_x938;
      }

LABEL_x9A2:
      if ( BN_cmp((int *)v8, v15) < 0 )
      {
        v18 = (int *)v8;
        v8 = (void **)v15;
        v15 = v18;
      }
    }
    else
    {
      if ( v17 > 0 && (*(_DWORD *)*v15 & 1) != 0 )
      {
        goto LABEL_x9EC;
      }

      if ( !BN_rshift1((int *)v8, (int *)v8) || !BN_rshift1(v15, v15) )
      {
        goto LABEL_x938;
      }

      ++v16;
    }
  }

  if ( v16 && !BN_lshift((char **)v8, (int *)v8, v16) )
  {
    goto LABEL_x938;
  }

  v13 = BN_copy(a1, v8) != nullptr;

LABEL_x93A:
  BN_CTX_end(a4);
  return v13;
}
