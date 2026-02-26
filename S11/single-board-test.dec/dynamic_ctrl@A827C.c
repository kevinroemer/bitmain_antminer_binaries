bool __fastcall dynamic_ctrl(_DWORD *a1, int a2, unsigned int a3, _BYTE *a4)
{
  int v8; // r1
  int *v9; // r4
  _BOOL4 result; // r0
  int v11; // r4
  _BYTE *v12; // r0
  _DWORD *v13; // r10
  void *v14; // r0
  int v15; // r0
  int v16; // r3
  void *v17; // r0
  int v18; // r0
  int v19; // r3
  void *v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r3
  int v24; // r8
  int v25; // r5
  int v26; // r0
  void *v27; // r7
  int v28; // r1
  int v29; // r5
  int (__fastcall *v30)(int); // r3
  int v31; // r3
  int v32; // r5
  char *v33; // r1
  int v34; // r0
  _DWORD v35[3]; // [sp+Ch] [bp-9Ch] BYREF
  void *(*v36)(size_t); // [sp+18h] [bp-90h] BYREF
  void *(*v37)(void *, size_t); // [sp+1Ch] [bp-8Ch] BYREF
  _DWORD v38[6]; // [sp+20h] [bp-88h] BYREF
  _BYTE dest[112]; // [sp+38h] [bp-70h] BYREF

  v8 = dynamic_ex_data_idx;
  if ( dynamic_ex_data_idx < 0 )
  {
    v11 = ENGINE_get_ex_new_index(0, 0, 0, 0, (int)dynamic_data_ctx_free_func);
    if ( v11 == -1 )
    {
      ERR_put_error(38, 181, 144, "eng_dyn.c", 267);

LABEL_x60C:
      ERR_put_error(38, 180, 112, "eng_dyn.c", 352);
      return 0;
    }

    CRYPTO_lock(9, 30, (int)"eng_dyn.c", 270);
    if ( dynamic_ex_data_idx < 0 )
    {
      dynamic_ex_data_idx = v11;
    }

    CRYPTO_lock(10, 30, (int)"eng_dyn.c", 277);
    v8 = dynamic_ex_data_idx;
  }

  v9 = (int *)ENGINE_get_ex_data((int)a1, v8);
  if ( v9 )
  {
    goto LABEL_x29E;
  }

  v12 = CRYPTO_malloc(44, (int)"eng_dyn.c", 210);
  v13 = v12;
  if ( !v12 )
  {
    ERR_put_error(38, 183, 65, "eng_dyn.c", 212);
    goto LABEL_x60C;
  }

  v14 = memset(v12, 0, 44u);
  *v13 = 0;
  v13[1] = 0;
  v13[2] = 0;
  v13[3] = 0;
  v13[4] = 0;
  v13[5] = 0;
  v13[6] = 0;
  v13[7] = "v_check";
  v13[8] = "bind_engine";
  v13[9] = 1;
  v15 = sk_new_null(v14);
  v13[10] = v15;
  if ( !v15 )
  {
    ERR_put_error(38, 183, 65, "eng_dyn.c", 228);
    CRYPTO_free(v13);
    goto LABEL_x60C;
  }

  CRYPTO_lock(9, 30, (int)"eng_dyn.c", 232);
  v9 = (int *)ENGINE_get_ex_data((int)a1, dynamic_ex_data_idx);
  if ( v9 )
  {
    CRYPTO_lock(10, 30, (int)"eng_dyn.c", 241);
    CRYPTO_free(v13);
  }
  else
  {
    v9 = v13;
    ENGINE_set_ex_data((int)a1, dynamic_ex_data_idx, (int)v13);
    CRYPTO_lock(10, 30, (int)"eng_dyn.c", 241);
  }

LABEL_x29E:
  if ( *v9 )
  {
    ERR_put_error(38, 180, 100, "eng_dyn.c", 358);
    return 0;
  }
  else
  {
    switch ( a2 )
    {
      case 200:
        if ( a4 )
        {
          if ( !*a4 )
          {
            a4 = nullptr;
          }
        }

        v17 = (void *)v9[3];
        if ( v17 )
        {
          CRYPTO_free(v17);
        }

        if ( a4 )
        {
          v18 = BUF_strdup(a4);
          v9[3] = v18;
          return v18 != 0;
        }
        else
        {
          v9[3] = 0;
          return 0;
        }

      case 201:
        v19 = a3;
        result = 1;
        if ( a3 )
        {
          v19 = 1;
        }

        v9[4] = v19;
        return result;

      case 202:
        if ( a4 )
        {
          if ( !*a4 )
          {
            a4 = nullptr;
          }
        }

        v20 = (void *)v9[5];
        if ( v20 )
        {
          CRYPTO_free(v20);
        }

        if ( a4 )
        {
          v21 = BUF_strdup(a4);
          v9[5] = v21;
          return v21 != 0;
        }
        else
        {
          v9[5] = 0;
          return 0;
        }

      case 203:
        if ( a3 > 2 )
        {
          v16 = 389;
          goto LABEL_x3AE;
        }

        v9[6] = a3;
        return 1;

      case 204:
        if ( a3 > 2 )
        {
          v16 = 398;
          goto LABEL_x3AE;
        }

        v9[9] = a3;
        return 1;

      case 205:
        if ( a4 && *a4 )
        {
          v32 = BUF_strdup(a4);
          if ( v32 )
          {
            sk_insert(v9[10], v32, -1, v31);
            return 1;
          }
          else
          {
            ERR_put_error(38, 180, 65, "eng_dyn.c", 412);
            return 0;
          }
        }
        else
        {
          v16 = 406;

LABEL_x3AE:
          ERR_put_error(38, 180, 143, "eng_dyn.c", v16);
          return 0;
        }

      case 206:
        v22 = DSO_new();
        v23 = v9[3];
        *v9 = v22;
        if ( v23 )
        {
          goto LABEL_x46E;
        }

        v33 = (char *)v9[5];
        if ( !v33 )
        {
          return 0;
        }

        v9[3] = DSO_convert_filename(v22, v33);

LABEL_x46E:
        if ( v9[9] == 2 )
        {
          goto LABEL_x474;
        }

        v28 = v9[3];
        if ( !DSO_load(*v9) )
        {
          if ( v9[9] )
          {
LABEL_x474:
            v24 = sk_num(v9[10]);
            if ( v24 > 0 )
            {
              v25 = 0;
              do
              {
                v26 = sk_value(v9[10], v25++);
                v27 = (void *)DSO_merge(*v9, v9[3], v26);
                if ( !v27 )
                {
                  break;
                }

                if ( DSO_load(*v9) )
                {
                  CRYPTO_free(v27);
                  goto LABEL_x4FE;
                }

                CRYPTO_free(v27);
              }
              while ( v25 != v24 );
            }
          }

          ERR_put_error(38, 182, 132, "eng_dyn.c", 465);
          DSO_free(*v9);
          *v9 = 0;
          return 0;
        }

LABEL_x4FE:
        v29 = DSO_bind_func(*v9, v9[8]);
        v9[2] = v29;
        if ( v29 )
        {
          if ( v9[4]
            || (v30 = (int (__fastcall *)(int))DSO_bind_func(*v9, v9[7]), (v9[1] = (int)v30) != 0)
            && (unsigned int)v30(131072) >= 131072 )
          {
            memcpy(dest, a1, sizeof(dest));
            v35[0] = ENGINE_get_static_state();
            v35[1] = ERR_get_implementation();
            v35[2] = CRYPTO_get_ex_data_implementation();
            CRYPTO_get_mem_functions(&v36, &v37, v38);
            v38[1] = CRYPTO_get_locking_callback();
            v38[2] = CRYPTO_get_add_lock_callback();
            v38[3] = CRYPTO_get_dynlock_create_callback();
            v38[4] = CRYPTO_get_dynlock_lock_callback();
            v38[5] = CRYPTO_get_dynlock_destroy_callback();
            engine_set_all_null(a1);
            if ( ((int (__fastcall *)(_DWORD *, int, _DWORD *))v9[2])(a1, v9[5], v35) )
            {
              if ( v9[6] > 0 && !ENGINE_add((const char **)a1) )
              {
                if ( v9[6] > 1 )
                {
                  ERR_put_error(38, 182, 103, "eng_dyn.c", 560);
                  return 0;
                }

                ERR_clear_error(0);
              }

              result = 1;
            }
            else
            {
              v9[2] = 0;
              v9[1] = 0;
              DSO_free(*v9);
              *v9 = 0;
              ERR_put_error(38, 182, 109, "eng_dyn.c", 543);
              memcpy(a1, dest, 112u);
              result = 0;
            }
          }
          else
          {
            v34 = *v9;
            v9[2] = 0;
            v9[1] = 0;
            DSO_free(v34);
            *v9 = 0;
            ERR_put_error(38, 182, 145, "eng_dyn.c", 505);
            result = 0;
          }
        }
        else
        {
          DSO_free(*v9);
          *v9 = 0;
          ERR_put_error(38, 182, 104, "eng_dyn.c", 478);
          result = 0;
        }

        break;

      default:
        ERR_put_error(38, 180, 119, "eng_dyn.c", 421);
        return 0;
    }
  }

  return result;
}
