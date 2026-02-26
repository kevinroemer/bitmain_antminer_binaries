int __fastcall hwcrhk_get_pass(char *a1, int *a2, const char *a3, int *a4, int a5)
{
  char *v5; // r5
  int v8; // r1
  int (__fastcall *v9)(const char *, int, _DWORD, int); // r12
  int v10; // r2
  int v11; // r4
  bool v12; // r7
  int v13; // r6
  int v14; // r7
  int *v15; // r0
  int *v16; // r4
  char *v17; // r5
  int v18; // r10
  int v19; // r0
  int next_error_library; // r0

  v5 = a1;
  if ( a1 )
  {
    if ( !*a1 )
    {
      v5 = nullptr;
    }
  }

  if ( !a5 )
  {
    v8 = 0;
    v10 = 0;
    v9 = nullptr;
    if ( a4 )
    {
      goto LABEL_xBF28;
    }

LABEL_xBFE2:
    v11 = v8;
    v13 = v10;
    v12 = v9 == nullptr;
    goto LABEL_xBF3C;
  }

  v8 = *(_DWORD *)(a5 + 4);
  v9 = *(int (__fastcall **)(const char *, int, _DWORD, int))a5;
  v10 = *(_DWORD *)(a5 + 8);
  if ( !a4 )
  {
    goto LABEL_xBFE2;
  }

LABEL_xBF28:
  v11 = *a4;
  if ( *a4 )
  {
    v12 = 1;
    v9 = nullptr;
  }
  else
  {
    v11 = v8;
    v12 = v9 == nullptr;
  }

  v13 = a4[1];
  if ( !v13 )
  {
    v13 = v10;
  }

LABEL_xBF3C:
  if ( v11 )
  {
    v14 = 0;
  }
  else
  {
    v14 = v12;
  }

  if ( v14 )
  {
    next_error_library = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      HWCRHK_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 102, 108, (int)"e_chil.c", 1204);
    return -1;
  }
  else
  {
    if ( v11 )
    {
      v15 = UI_new_method(v11);
      v16 = v15;
      if ( v15 )
      {
        v17 = UI_construct_prompt((int)v15, "pass phrase", v5);
        v18 = UI_add_input_string((int)v16, (int)v17, 2, (int)a3, 0, *a2 - 1);
        UI_add_user_data((int)v16, v13);
        UI_ctrl((int)v16, 1, 1);
        if ( v18 >= 0 )
        {
          while ( UI_process(v16) < 0 )
          {
            if ( !UI_ctrl((int)v16, 2, 0) )
            {
              goto LABEL_xBFB8;
            }
          }

          *a2 = strlen(a3);
        }

LABEL_xBFB8:
        UI_free((int **)v16);
        CRYPTO_free(v17);
      }

      v19 = *a2;
    }
    else
    {
      v19 = v9(a3, *a2, 0, v13);
      *a2 = v19;
    }

    if ( v19 )
    {
      return 0;
    }
    else
    {
      return -1;
    }
  }
}
