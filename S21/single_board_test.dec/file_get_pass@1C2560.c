int __fastcall file_get_pass(int a1, int a2, int a3, int a4, int a5)
{
  int v7; // r5
  int v8; // r0
  void *v9; // r6
  int v11; // r0

  v7 = UI_new();
  if ( v7 )
  {
    if ( a1 )
    {
      UI_set_method();
    }

    UI_add_user_data(v7, a5);
    v8 = UI_construct_prompt(v7, "pass phrase");
    v9 = (void *)v8;
    if ( v8 )
    {
      if ( UI_add_input_string(v7, v8) )
      {
        v11 = UI_process(v7);
        if ( v11 == -2 )
        {
          a2 = 0;
          ERR_put_error(44, 118, 109, (int)"crypto/store/loader_file.c", 74);
        }

        else if ( v11 == -1 )
        {
          a2 = 0;
          ERR_put_error(44, 118, 40, (int)"crypto/store/loader_file.c", 78);
        }
      }
      else
      {
        a2 = 0;
        ERR_put_error(44, 118, 40, (int)"crypto/store/loader_file.c", 68);
      }
    }
    else
    {
      a2 = 0;
      ERR_put_error(44, 118, 65, (int)"crypto/store/loader_file.c", 64);
    }

    CRYPTO_free(v9);
    UI_free(v7);
    return a2;
  }
  else
  {
    ERR_put_error(44, 118, 65, (int)"crypto/store/loader_file.c", 54);
    return 0;
  }
}
