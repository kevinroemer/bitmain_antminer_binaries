int __fastcall DSA_generate_key(int a1)
{
  int (*v2)(void); // r3
  int v3; // r5
  int *v5; // r7
  int *v6; // r6
  void **v7; // r8
  int *v8; // r2
  int v9; // r0
  int v10; // r1
  unsigned int v11; // lr
  int v12; // r3
  _DWORD v13[4]; // [sp+Ch] [bp-14h] BYREF
  int v14; // [sp+1Ch] [bp-4h]

  v2 = *(int (**)(void))(*(_DWORD *)(a1 + 60) + 44);
  if ( v2 )
  {
    return v2();
  }

  v5 = BN_CTX_new();
  if ( !v5 || (v6 = *(int **)(a1 + 28)) == nullptr && (v6 = BN_new()) == nullptr )
  {
    v3 = 0;
    goto LABEL_xC7F0;
  }

  do
  {
    if ( !BN_rand_range(v6, *(int **)(a1 + 16)) )
    {
      goto LABEL_xC808;
    }
  }
  while ( !v6[1] );

  v7 = *(void ***)(a1 + 24);
  if ( !v7 )
  {
    v7 = (void **)BN_new();
    if ( !v7 )
    {
LABEL_xC808:
      v3 = 0;
      if ( *(_DWORD *)(a1 + 28) )
      {
        goto LABEL_xC7F0;
      }

      goto LABEL_xC82E;
    }
  }

  if ( (*(_DWORD *)(a1 + 40) & 2) != 0 )
  {
    v8 = v6;
  }
  else
  {
    BN_init(v13);
    v8 = v13;
    v9 = v6[1];
    v10 = v6[2];
    v11 = v14 & 1 | v6[4] & 0xFFFFFFFE;
    v13[0] = *v6;
    v13[1] = v9;
    v14 = v11 | 6;
    v12 = v6[3];
    v13[2] = v10;
    v13[3] = v12;
  }

  if ( BN_mod_exp((int)v7, *(int **)(a1 + 20), v8, *(int **)(a1 + 12), v5) )
  {
    *(_DWORD *)(a1 + 28) = v6;
    v3 = 1;
    *(_DWORD *)(a1 + 24) = v7;
    goto LABEL_xC7F0;
  }

  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 )
  {
    v3 = 0;
    if ( *(_DWORD *)(a1 + 28) )
    {
      goto LABEL_xC7F0;
    }

    goto LABEL_xC82E;
  }

  BN_free(v7);
  if ( !*(_DWORD *)(a1 + 28) )
  {
LABEL_xC82E:
    BN_free((void **)v6);
  }

LABEL_xC7F0:
  if ( v5 )
  {
    BN_CTX_free((void **)v5);
  }

  return v3;
}
