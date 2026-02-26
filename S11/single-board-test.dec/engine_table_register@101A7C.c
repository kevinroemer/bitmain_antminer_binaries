int __fastcall engine_table_register(int *a1, int a2, _DWORD *a3, int *a4, int a5, int a6)
{
  int v10; // r5
  int v11; // t1
  _DWORD *v12; // r0
  int v13; // r4
  _DWORD *v14; // r0
  int v15; // r4
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  _DWORD *v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  void *v23; // r0
  _DWORD v24[5]; // [sp+8h] [bp-14h] BYREF

  v10 = a5;
  CRYPTO_lock(9, 30, (int)"eng_table.c", 138);
  if ( !*a1 )
  {
    v19 = lh_new(
            (unsigned __int8 *(__fastcall *)(unsigned __int8 *))engine_pile_LHASH_HASH,
            (int (*)(const char *, const char *))engine_pile_LHASH_COMP);
    if ( !v19 )
    {
LABEL_xB3C:
      v15 = 0;
      goto LABEL_xB3E;
    }

    *a1 = (int)v19;
    engine_cleanup_add_first(a2, v20, v21, v22);
  }

  if ( a5 )
  {
    while ( 1 )
    {
      v11 = *a4++;
      v12 = (_DWORD *)*a1;
      v24[0] = v11;
      v13 = lh_retrieve(v12, (int)v24);
      if ( !v13 )
      {
        v16 = CRYPTO_malloc(16, (int)"eng_table.c", 150);
        v13 = (int)v16;
        if ( !v16 )
        {
          goto LABEL_xB3C;
        }

        v16[3] = 1;
        *v16 = *(a4 - 1);
        v17 = sk_new_null();
        *(_DWORD *)(v13 + 4) = v17;
        if ( !v17 )
        {
          v23 = (void *)v13;
          v15 = 0;
          CRYPTO_free(v23);
          goto LABEL_xB3E;
        }

        *(_DWORD *)(v13 + 8) = 0;
        lh_insert(*a1, (_DWORD *)v13);
      }

      sk_delete_ptr(*(int **)(v13 + 4), (int)a3);
      if ( !sk_push(*(int **)(v13 + 4), (int)a3) )
      {
        goto LABEL_xB3C;
      }

      *(_DWORD *)(v13 + 12) = 0;
      if ( a6 )
      {
        if ( !engine_unlocked_init(a3) )
        {
          v15 = 0;
          ERR_put_error(38, 184, 109, (int)"eng_table.c", 175);
          goto LABEL_xB3E;
        }

        v14 = *(_DWORD **)(v13 + 8);
        if ( v14 )
        {
          engine_unlocked_finish(v14, 0);
        }

        --v10;
        *(_DWORD *)(v13 + 8) = a3;
        *(_DWORD *)(v13 + 12) = 1;
        if ( !v10 )
        {
          break;
        }
      }

      else if ( !--v10 )
      {
        break;
      }
    }
  }

  v15 = 1;

LABEL_xB3E:
  CRYPTO_lock(10, 30, (int)"eng_table.c", 187);
  return v15;
}
