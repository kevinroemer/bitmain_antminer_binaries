bool __fastcall dynamic_ctrl(_DWORD *a1, int a2, unsigned int a3, char *a4)
{
  int *v8; // r4
  int v9; // r5
  int v11; // r11
  void *v12; // r10
  void **v13; // r0
  int v14; // r3
  _DWORD *v15; // r0
  int v16; // r1
  int v17; // r8
  unsigned int v18; // r5
  int v19; // r0
  void *v20; // r7
  int v21; // r3
  int v22; // r2
  char *v23; // r5
  char *v24; // r5
  int v25; // r7
  int (__fastcall *v26)(int); // r3
  int v27; // r7
  char *v28; // r6
  int v29; // r3
  _DWORD *v30; // r0
  void *static_state; // [sp+10h] [bp-84h] BYREF
  int v32; // [sp+14h] [bp-80h] BYREF
  int v33; // [sp+18h] [bp-7Ch] BYREF
  int v34; // [sp+1Ch] [bp-78h] BYREF
  _BYTE dest[112]; // [sp+20h] [bp-74h] BYREF

  if ( dynamic_ex_data_idx < 0 )
  {
    v11 = CRYPTO_get_ex_new_index(10u, 0, 0, 0, 0, (int)dynamic_data_ctx_free_func);
    if ( v11 == -1 )
    {
      ERR_put_error(38, 181, 144, (int)"crypto/engine/eng_dyn.c", 210);

LABEL_xC22C:
      v9 = 0;
      ERR_put_error(38, 180, 112, (int)"crypto/engine/eng_dyn.c", 295);
      return v9;
    }

    CRYPTO_THREAD_write_lock((pthread_rwlock_t *)global_engine_lock);
    if ( dynamic_ex_data_idx < 0 )
    {
      dynamic_ex_data_idx = v11;
    }

    CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
  }

  v8 = (int *)ENGINE_get_ex_data((int)a1);
  if ( v8 )
  {
    goto LABEL_xBE64;
  }

  v12 = CRYPTO_zalloc((void *)44);
  if ( !v12 )
  {
    ERR_put_error(38, 183, 65, (int)"crypto/engine/eng_dyn.c", 160);
    goto LABEL_xC22C;
  }

  v13 = OPENSSL_sk_new_null();
  *((_DWORD *)v12 + 10) = v13;
  if ( !v13 )
  {
    ERR_put_error(38, 183, 65, (int)"crypto/engine/eng_dyn.c", 165);
    CRYPTO_free(v12);
    goto LABEL_xC22C;
  }

  *((_DWORD *)v12 + 9) = 1;
  *((_DWORD *)v12 + 7) = "v_check";
  *((_DWORD *)v12 + 8) = "bind_engine";
  CRYPTO_THREAD_write_lock((pthread_rwlock_t *)global_engine_lock);
  v14 = ENGINE_get_ex_data((int)a1);
  if ( v14 )
  {
    v8 = (int *)v14;
    CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
    OPENSSL_sk_free(*((void ***)v12 + 10));
    CRYPTO_free(v12);
    goto LABEL_xBE64;
  }

  if ( !ENGINE_set_ex_data((int)a1) )
  {
    CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
    OPENSSL_sk_free(*((void ***)v12 + 10));
    CRYPTO_free(v12);
    goto LABEL_xC22C;
  }

  v8 = (int *)v12;
  CRYPTO_THREAD_unlock((pthread_rwlock_t *)global_engine_lock);
  CRYPTO_free(nullptr);

LABEL_xBE64:
  if ( *v8 )
  {
    v9 = 0;
    ERR_put_error(38, 180, 100, (int)"crypto/engine/eng_dyn.c", 301);
  }
  else
  {
    switch ( a2 )
    {
      case 200:
        if ( a4 && *a4 )
        {
          CRYPTO_free((void *)v8[3]);
          v24 = CRYPTO_strdup(a4);
          v8[3] = (int)v24;
          return v24 != nullptr;
        }
        else
        {
          v9 = 0;
          CRYPTO_free((void *)v8[3]);
          v8[3] = 0;
        }

        return v9;

      case 201:
        v21 = a3;
        v9 = 1;
        if ( a3 )
        {
          v21 = 1;
        }

        v8[4] = v21;
        return v9;

      case 202:
        if ( a4 && *a4 )
        {
          CRYPTO_free((void *)v8[5]);
          v23 = CRYPTO_strdup(a4);
          v8[5] = (int)v23;
          return v23 != nullptr;
        }
        else
        {
          v9 = 0;
          CRYPTO_free((void *)v8[5]);
          v8[5] = 0;
        }

        return v9;

      case 203:
        if ( a3 > 2 )
        {
          v22 = 330;
          goto LABEL_xC05A;
        }

        v8[6] = a3;
        return 1;

      case 204:
        if ( a3 > 2 )
        {
          v22 = 339;
          goto LABEL_xC05A;
        }

        v8[9] = a3;
        return 1;

      case 205:
        if ( a4 && *a4 )
        {
          v28 = CRYPTO_strdup(a4);
          if ( v28 )
          {
            v9 = OPENSSL_sk_push((int *)v8[10], (int)v28);
            if ( v9 )
            {
              return 1;
            }

            CRYPTO_free(v28);
            ERR_put_error(38, 180, 65, (int)"crypto/engine/eng_dyn.c", 358);
          }
          else
          {
            v9 = 0;
            ERR_put_error(38, 180, 65, (int)"crypto/engine/eng_dyn.c", 353);
          }
        }
        else
        {
          v22 = 347;

LABEL_xC05A:
          ERR_put_error(38, 180, 143, (int)"crypto/engine/eng_dyn.c", v22);
          return 0;
        }

        return v9;

      case 206:
        v15 = DSO_new();
        v9 = (int)v15;
        *v8 = (int)v15;
        if ( !v15 )
        {
          return v9;
        }

        v16 = v8[3];
        if ( !v16 )
        {
          v9 = v8[5];
          if ( !v9 )
          {
            return v9;
          }

          v29 = v8[3];
          DSO_ctrl(v15, 2, 2);
          v16 = DSO_convert_filename((_DWORD *)*v8, v8[5]);
          v8[3] = v16;
        }

        if ( v8[9] == 2 )
        {
          goto LABEL_xBF8C;
        }

        if ( DSO_load((_DWORD *)*v8, v16, 0, 0) )
        {
LABEL_xC10C:
          v25 = DSO_bind_func(*v8, v8[8]);
          v8[2] = v25;
          if ( !v25 )
          {
            v9 = 0;
            DSO_free((_DWORD *)*v8);
            *v8 = 0;
            ERR_put_error(38, 182, 104, (int)"crypto/engine/eng_dyn.c", 447);
            return v9;
          }

          v9 = v8[4];
          if ( !v9 )
          {
            v26 = (int (__fastcall *)(int))DSO_bind_func(*v8, v8[7]);
            v8[1] = (int)v26;
            if ( !v26
              || (unsigned int)v26(196608) < 196608
              || (ERR_set_mark(), v27 = DSO_bind_func(*v8, (int)"EVP_PKEY_get_base_id"), ERR_pop_to_mark(), v27) )
            {
              v30 = (_DWORD *)*v8;
              v8[2] = 0;
              v8[1] = 0;
              DSO_free(v30);
              *v8 = 0;
              ERR_put_error(38, 182, 145, (int)"crypto/engine/eng_dyn.c", 474);
              return v9;
            }
          }

          memcpy(dest, a1, sizeof(dest));
          static_state = ENGINE_get_static_state();
          CRYPTO_get_mem_functions(&v32, &v33, &v34);
          engine_set_all_null(a1);
          if ( !engine_add_dynamic_id(a1, v8[2], 1)
            || !((int (__fastcall *)(_DWORD *, int, void **))v8[2])(a1, v8[5], &static_state) )
          {
            v9 = 0;
            engine_remove_dynamic_id((int)a1, 1);
            v8[2] = 0;
            v8[1] = 0;
            DSO_free((_DWORD *)*v8);
            *v8 = 0;
            ERR_put_error(38, 182, 109, (int)"crypto/engine/eng_dyn.c", 507);
            memcpy(a1, dest, 112u);
            return v9;
          }

          if ( v8[6] > 0 )
          {
            v9 = ENGINE_add((int)a1);
            if ( !v9 )
            {
              if ( v8[6] > 1 )
              {
                ERR_put_error(38, 182, 103, (int)"crypto/engine/eng_dyn.c", 524);
                return v9;
              }

              ERR_clear_error();
            }
          }

          return 1;
        }

        if ( v8[9] )
        {
LABEL_xBF8C:
          v17 = OPENSSL_sk_num(v8[10]);
          if ( v17 > 0 )
          {
            v18 = 0;
            do
            {
              OPENSSL_sk_value((_DWORD *)v8[10], v18++);
              v19 = DSO_merge((_DWORD *)*v8, v8[3]);
              v20 = (void *)v19;
              if ( !v19 )
              {
                break;
              }

              if ( DSO_load((_DWORD *)*v8, v19, 0, 0) )
              {
                CRYPTO_free(v20);
                goto LABEL_xC10C;
              }

              CRYPTO_free(v20);
            }
            while ( v17 != v18 );
          }
        }

        v9 = 0;
        ERR_put_error(38, 182, 132, (int)"crypto/engine/eng_dyn.c", 434);
        DSO_free((_DWORD *)*v8);
        *v8 = 0;
        break;

      default:
        v9 = 0;
        ERR_put_error(38, 180, 119, (int)"crypto/engine/eng_dyn.c", 366);
        return v9;
    }
  }

  return v9;
}
