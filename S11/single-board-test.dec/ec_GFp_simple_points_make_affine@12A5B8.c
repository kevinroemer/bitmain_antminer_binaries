int __fastcall ec_GFp_simple_points_make_affine(int a1, int a2, int a3, int *a4)
{
  int v4; // r4
  int *v6; // r5
  void **v7; // r0
  bool v8; // zf
  int v9; // r7
  int v10; // r8
  void ***v11; // r6
  void **v12; // r0
  void ***v13; // r7
  int v14; // r5
  void **v15; // t1
  void ***v17; // r0
  void ***v18; // r9
  void **v19; // r0
  int *v20; // r0
  int (__fastcall *v21)(int, void **, int *); // r3
  int v22; // r11
  void ***v23; // r10
  void ***v24; // r9
  int v25; // r7
  void **v26; // r0
  int v27; // t1
  int v28; // r3
  int v29; // r10
  int (__fastcall *v30)(int, void **, void **, int *); // r7
  void ***v31; // r9
  int v32; // r7
  void **v33; // r0
  int v34; // r3
  int v35; // r11
  int v36; // r4
  int v37; // r8
  int v38; // r9
  int v39; // r6
  int v40; // t1
  int v41; // r2
  int (__fastcall *v42)(int, int, int *); // r3
  void **v43; // [sp+8h] [bp-1Ch]
  int v44; // [sp+8h] [bp-1Ch]
  void **v45; // [sp+Ch] [bp-18h]
  void **ptr; // [sp+10h] [bp-14h]
  void ***v48; // [sp+14h] [bp-10h]
  int v49; // [sp+18h] [bp-Ch]

  v4 = a2;
  v6 = a4;
  if ( !a2 )
  {
    return 1;
  }

  if ( a4 )
  {
    ptr = nullptr;
  }
  else
  {
    v20 = BN_CTX_new();
    v6 = v20;
    if ( !v20 )
    {
      return 0;
    }

    ptr = (void **)v20;
  }

  BN_CTX_start((int)v6);
  v45 = (void **)BN_CTX_get(v6);
  v7 = (void **)BN_CTX_get(v6);
  v43 = v7;
  v8 = v45 == nullptr;
  if ( v45 )
  {
    v8 = v7 == nullptr;
  }

  v9 = v8;
  if ( v8 || (v49 = v4, v17 = (void ***)CRYPTO_malloc(4 * v4, (int)"ecp_smpl.c", 1273), (v11 = v17) == nullptr) )
  {
    v10 = 0;
    v11 = nullptr;
    goto LABEL_xA5FE;
  }

  v18 = v17 - 1;
  do
  {
    v19 = (void **)BN_new();
    ++v9;
    v18[1] = v19;
    ++v18;
    if ( !v19 )
    {
      goto LABEL_xA66C;
    }
  }
  while ( v9 != v4 );

  if ( *(_DWORD *)(*(_DWORD *)a3 + 48) )
  {
    v19 = BN_copy(*v11, (void **)(*(_DWORD *)a3 + 44));
    if ( !v19 )
    {
      goto LABEL_xA66C;
    }
  }
  else
  {
    v21 = *(int (__fastcall **)(int, void **, int *))(*(_DWORD *)a1 + 152);
    if ( v21 )
    {
      v19 = (void **)v21(a1, *v11, v6);
      if ( !v19 )
      {
        goto LABEL_xA66C;
      }
    }
    else
    {
      v19 = (void **)BN_set_word((int)*v11, 1);
      if ( !v19 )
      {
        goto LABEL_xA66C;
      }
    }
  }

  if ( v4 != 1 )
  {
    v22 = a3;
    v23 = v11 + 1;
    v24 = v11;
    v25 = 1;
    do
    {
      v27 = *(_DWORD *)(v22 + 4);
      v22 += 4;
      ++v25;
      v28 = v27 + 44;
      if ( *(_DWORD *)(v27 + 48) )
      {
        v26 = (void **)(*(int (__fastcall **)(int, void **, _DWORD, int, int *))(*(_DWORD *)a1 + 132))(
                         a1,
                         v24[1],
                         *(v23 - 1),
                         v28,
                         v6);
        if ( !v26 )
        {
          goto LABEL_xA6FA;
        }
      }
      else
      {
        v26 = BN_copy(v24[1], *(v23 - 1));
        if ( !v26 )
        {
LABEL_xA6FA:
          v10 = (int)v26;
          goto LABEL_xA5FE;
        }
      }

      ++v23;
      ++v24;
    }
    while ( v25 != v4 );
  }

  v29 = v4 - 1;
  if ( !BN_mod_inverse(v45, (int)v11[v4 - 1], a1 + 72, (int)v6) )
  {
    v10 = 0;
    ERR_put_error(16, 137, 3, (int)"ecp_smpl.c", 1317);
    goto LABEL_xA5FE;
  }

  v30 = *(int (__fastcall **)(int, void **, void **, int *))(*(_DWORD *)a1 + 144);
  if ( v30 )
  {
    v19 = (void **)v30(a1, v45, v45, v6);
    if ( !v19 )
    {
      goto LABEL_xA66C;
    }

    v19 = (void **)(*(int (__fastcall **)(int, void **, void **, int *))(*(_DWORD *)a1 + 144))(a1, v45, v45, v6);
    if ( !v19 )
    {
      goto LABEL_xA66C;
    }
  }

  if ( v4 != 1 )
  {
    v31 = &v11[v49];
    v32 = a3 + v49 * 4;
    do
    {
      if ( *(_DWORD *)(*(_DWORD *)(v32 - 4) + 48) )
      {
        if ( !(*(int (__fastcall **)(int, void **, _DWORD, void **, int *))(*(_DWORD *)a1 + 132))(
                a1,
                v43,
                *(v31 - 2),
                v45,
                v6) )
        {
          v10 = 0;
          goto LABEL_xA5FE;
        }

        v33 = (void **)(*(int (__fastcall **)(int, void **, void **, int, int *))(*(_DWORD *)a1 + 132))(
                         a1,
                         v45,
                         v45,
                         *(_DWORD *)(v32 - 4) + 44,
                         v6);
        if ( !v33 || (v33 = BN_copy((void **)(*(_DWORD *)(v32 - 4) + 44), v43)) == nullptr )
        {
          v10 = (int)v33;
          goto LABEL_xA5FE;
        }
      }

      --v29;
      v32 -= 4;
      --v31;
    }
    while ( v29 );
  }

  if ( *(_DWORD *)(*(_DWORD *)a3 + 48) )
  {
    v19 = BN_copy((void **)(*(_DWORD *)a3 + 44), v45);
    if ( !v19 )
    {
LABEL_xA66C:
      v10 = (int)v19;
      goto LABEL_xA5FE;
    }
  }

  v34 = v4;
  v35 = 0;
  v36 = a1;
  v37 = v34;
  v38 = a3 - 4;
  v48 = v11;
  while ( 1 )
  {
    v40 = *(_DWORD *)(v38 + 4);
    v38 += 4;
    v39 = v40;
    if ( !*(_DWORD *)(v40 + 48) )
    {
      goto LABEL_xA818;
    }

    v44 = v39 + 44;
    v41 = (*(int (__fastcall **)(int, void **, int, int *))(*(_DWORD *)v36 + 136))(v36, v45, v39 + 44, v6);
    if ( !v41 )
    {
      goto LABEL_xA8F6;
    }

    if ( !(*(int (__fastcall **)(int, int, int, void **, int *))(*(_DWORD *)v36 + 132))(v36, v39 + 4, v39 + 4, v45, v6) )
    {
      break;
    }

    v41 = (*(int (__fastcall **)(int, void **, void **, int, int *))(*(_DWORD *)v36 + 132))(v36, v45, v45, v44, v6);
    if ( !v41 )
    {
LABEL_xA8F6:
      v4 = v37;
      v11 = v48;
      v10 = v41;
      goto LABEL_xA5FE;
    }

    if ( !(*(int (__fastcall **)(int, int, int, void **, int *))(*(_DWORD *)v36 + 132))(
            v36,
            v39 + 24,
            v39 + 24,
            v45,
            v6) )
    {
      v4 = v37;
      v11 = v48;
      v10 = 0;
      goto LABEL_xA5FE;
    }

    v42 = *(int (__fastcall **)(int, int, int *))(*(_DWORD *)v36 + 152);
    if ( v42 )
    {
      v19 = (void **)v42(v36, v44, v6);
      if ( !v19 )
      {
        goto LABEL_xA8B4;
      }
    }
    else
    {
      v19 = (void **)BN_set_word(v44, 1);
      if ( !v19 )
      {
LABEL_xA8B4:
        v11 = v48;
        v4 = v37;
        goto LABEL_xA66C;
      }
    }

    *(_DWORD *)(v39 + 64) = 1;

LABEL_xA818:
    if ( ++v35 == v37 )
    {
      v4 = v37;
      v11 = v48;
      v10 = 1;
      goto LABEL_xA5FE;
    }
  }

  v4 = v37;
  v11 = v48;
  v10 = 0;

LABEL_xA5FE:
  BN_CTX_end(v6);
  if ( ptr )
  {
    BN_CTX_free(ptr);
  }

  if ( v11 )
  {
    v12 = *v11;
    if ( *v11 )
    {
      v13 = v11;
      v14 = 0;
      do
      {
        ++v14;
        BN_clear_free((int)v12);
        if ( v14 == v4 )
        {
          break;
        }

        v15 = v13[1];
        ++v13;
        v12 = v15;
      }
      while ( v15 );
    }

    CRYPTO_free(v11);
  }

  return v10;
}
