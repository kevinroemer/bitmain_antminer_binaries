int __fastcall rand_drbg_get_entropy(int *a1, int *a2, int a3, void *a4, unsigned int a5, int a6)
{
  int v6; // r4
  int *v8; // r5
  unsigned int v9; // r4
  char *v10; // r6
  int *v11; // r3
  int v12; // r6
  int result; // r0
  unsigned int v14; // r0
  int *v15; // [sp+Ch] [bp-8h] BYREF

  v6 = a1[1];
  v15 = a1;
  if ( v6 && a1[8] > *(_DWORD *)(v6 + 32) )
  {
    ERR_put_error(36, 120, 131, (int)"crypto/rand/rand_lib.c", 143);
    return 0;
  }

  v8 = (int *)a1[6];
  if ( v8 )
  {
    v8[8] = a3;
    goto LABEL_x208;
  }

  v8 = (int *)rand_pool_new(a3, a1[2], a4, a5);
  if ( !v8 )
  {
    return 0;
  }

  v6 = v15[1];

LABEL_x208:
  if ( v6 )
  {
    v9 = rand_pool_bytes_needed(v8, 1);
    v10 = rand_pool_add_begin(v8, v9);
    if ( !v10 )
    {
LABEL_x25C:
      v6 = 0;
      goto LABEL_x25E;
    }

    rand_drbg_lock((int *)v15[1]);
    if ( RAND_DRBG_generate((_DWORD *)v15[1], (int)v10, v9, a6, (int)&v15, 4u) )
    {
      v11 = v15;
      v12 = 8 * v9;
      if ( v15[20] )
      {
        v12 = 8 * v9;
        v15[21] = *(_DWORD *)(v15[1] + 84);
        v11 = v15;
      }
    }
    else
    {
      v11 = v15;
      v12 = 0;
      v9 = 0;
    }

    rand_drbg_unlock((int *)v11[1]);
    rand_pool_add_end(v8, v9, v12);
    v14 = rand_pool_entropy_available(v8);
  }
  else
  {
    if ( a6 )
    {
      ERR_put_error(36, 120, 133, (int)"crypto/rand/rand_lib.c", 195);
      goto LABEL_x25E;
    }

    v14 = rand_pool_acquire_entropy(v8);
  }

  if ( !v14 )
  {
    goto LABEL_x25C;
  }

  v6 = rand_pool_length((int)v8);
  *a2 = rand_pool_detach(v8);

LABEL_x25E:
  result = v6;
  if ( !v15[6] )
  {
    rand_pool_free(v8);
    return v6;
  }

  return result;
}
