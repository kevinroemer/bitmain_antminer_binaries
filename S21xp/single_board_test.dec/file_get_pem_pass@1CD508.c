size_t __fastcall file_get_pem_pass(const char *a1, int a2, int a3, int *a4)
{
  int v5; // r5
  int v6; // r8
  int v7; // r9
  int v8; // r0
  int v9; // r4
  int v10; // r0
  void *v11; // r5
  int v12; // r2
  int v14; // r0

  v5 = *a4;
  v6 = a4[2];
  v7 = a4[1];
  v8 = UI_new();
  if ( !v8 )
  {
    ERR_put_error(44, 118, 65, (int)"crypto/store/loader_file.c", 54);
    return 0;
  }

  v9 = v8;
  if ( v5 )
  {
    UI_set_method();
  }

  UI_add_user_data(v9, v7);
  v10 = UI_construct_prompt(v9, "pass phrase");
  v11 = (void *)v10;
  if ( !v10 )
  {
    ERR_put_error(44, 118, 65, (int)"crypto/store/loader_file.c", 64);
    goto LABEL_x570;
  }

  if ( !UI_add_input_string(v9, v10) )
  {
    v12 = 68;

LABEL_x564:
    ERR_put_error(44, 118, 40, (int)"crypto/store/loader_file.c", v12);

LABEL_x570:
    CRYPTO_free(v11);
    UI_free(v9);
    return 0;
  }

  v14 = UI_process(v9);
  if ( v14 == -2 )
  {
    ERR_put_error(44, 118, 109, (int)"crypto/store/loader_file.c", 74);
    goto LABEL_x570;
  }

  if ( v14 == -1 )
  {
    v12 = 78;
    goto LABEL_x564;
  }

  CRYPTO_free(v11);
  UI_free(v9);
  if ( !a1 )
  {
    return 0;
  }

  return sub_16610(a1);
}
