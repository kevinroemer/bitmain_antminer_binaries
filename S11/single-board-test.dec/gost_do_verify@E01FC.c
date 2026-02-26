int __fastcall gost_do_verify(int a1, int a2, int **a3, int a4)
{
  int *v7; // r0
  int *v8; // r4
  int v9; // r5
  int v11; // r0
  unsigned __int8 *v12; // r3
  unsigned __int8 v13; // t1
  unsigned __int8 *v14; // r2
  int v15; // r1
  int v16; // r3
  unsigned __int8 *v17; // r0
  void **v18; // r11
  _DWORD *v19; // r7
  _DWORD *v20; // r8
  void **v21; // r9
  _DWORD *v22; // r10
  int *v23; // r0
  bool v24; // zf
  int *v25; // r12
  bool v26; // zf
  bool v27; // zf
  bool v28; // zf
  _BOOL4 v29; // r0
  int *v30; // r12
  int v31; // r3
  int *v32; // [sp+8h] [bp-34h]
  int *v33; // [sp+8h] [bp-34h]
  _DWORD *v34; // [sp+Ch] [bp-30h]
  _DWORD *v35; // [sp+10h] [bp-2Ch]
  _DWORD *v36; // [sp+14h] [bp-28h]
  char v37; // [sp+18h] [bp-24h] BYREF
  char v38; // [sp+19h] [bp-23h] BYREF
  char v39; // [sp+38h] [bp-4h] BYREF

  v7 = BN_CTX_new();
  v8 = v7;
  if ( v7 )
  {
    BN_CTX_start((int)v7);
    if ( BN_cmp(a3[1], *(int **)(a4 + 16)) > 0 || BN_cmp(*a3, *(int **)(a4 + 16)) > 0 )
    {
      v9 = 0;
      ERR_GOST_error(113, 127, "gost_sign.c", 178);
    }
    else
    {
      v11 = a1 - 1;
      v12 = (unsigned __int8 *)&v39;
      do
      {
        v13 = *(_BYTE *)++v11;
        *--v12 = v13;
      }
      while ( v12 != (unsigned __int8 *)&v37 );

      if ( v37 )
      {
        v17 = v12;
        v15 = 32;

LABEL_x28A:
        v18 = (void **)BN_bin2bn(v17, v15, 0);
      }
      else
      {
        v14 = (unsigned __int8 *)&v38;
        v15 = 32;
        while ( 1 )
        {
          v16 = *v14;
          v17 = v14;
          --v15;
          ++v14;
          if ( v16 )
          {
            break;
          }

          if ( !v15 )
          {
            goto LABEL_x330;
          }
        }

        if ( v15 )
        {
          goto LABEL_x28A;
        }

LABEL_x330:
        v18 = (void **)BN_new();
        BN_set_word((int)v18, 0);
      }

      v19 = BN_CTX_get(v8);
      v20 = BN_CTX_get(v8);
      v21 = (void **)BN_CTX_get(v8);
      v22 = BN_CTX_get(v8);
      v34 = BN_CTX_get(v8);
      v35 = BN_CTX_get(v8);
      v36 = BN_CTX_get(v8);
      v23 = BN_CTX_get(v8);
      v24 = v19 == nullptr;
      if ( v19 )
      {
        v24 = v20 == nullptr;
      }

      v25 = v23;
      if ( v24 )
      {
        goto LABEL_x304;
      }

      v26 = v21 == nullptr;
      if ( v21 )
      {
        v26 = v22 == nullptr;
      }

      if ( v26 )
      {
        goto LABEL_x304;
      }

      v27 = v34 == nullptr;
      if ( v34 )
      {
        v27 = v35 == nullptr;
      }

      if ( v27 )
      {
        goto LABEL_x304;
      }

      v28 = v36 == nullptr;
      if ( v36 )
      {
        v28 = v23 == nullptr;
      }

      v29 = v28;
      if ( v28 )
      {
LABEL_x304:
        v9 = 0;
        ERR_GOST_error(113, 65, "gost_sign.c", 192);
      }
      else
      {
        v32 = v25;
        BN_div(v29, v19, v18, *(_DWORD *)(a4 + 16), v8);
        v30 = v32;
        if ( !v19[1] )
        {
          BN_set_word((int)v18, 1);
          v30 = v32;
        }

        v33 = v30;
        BN_copy(v21, *(void ***)(a4 + 16));
        BN_sub_word((int)v21, 2);
        BN_mod_exp(v20, v18, v21, *(_DWORD *)(a4 + 16), v8);
        BN_mod_mul(v22, a3[1], v20, *(_DWORD *)(a4 + 16), v8);
        BN_sub(v19, *(_DWORD *)(a4 + 16), *a3);
        BN_mod_mul(v34, v19, v20, *(_DWORD *)(a4 + 12), v8);
        BN_mod_exp(v19, *(_DWORD *)(a4 + 20), v22, *(_DWORD *)(a4 + 12), v8);
        BN_mod_exp(v35, *(_DWORD *)(a4 + 24), v34, *(_DWORD *)(a4 + 12), v8);
        BN_mod_mul(v36, v19, v35, *(_DWORD *)(a4 + 12), v8);
        v31 = *(_DWORD *)(a4 + 16);
        v9 = 1;
        BN_div(0, v33, v36, v31, v8);
        if ( BN_cmp(v33, *a3) )
        {
          ERR_GOST_error(113, 126, "gost_sign.c", 213);
          v9 = 0;
        }
      }

      if ( v18 )
      {
        BN_free(v18);
      }
    }

    BN_CTX_end(v8);
    BN_CTX_free((void **)v8);
  }
  else
  {
    v9 = 0;
    ERR_GOST_error(113, 65, "gost_sign.c", 172);
  }

  return v9;
}
