int __fastcall EVP_read_pw_string_min(int a1, int a2, int a3, char *a4, int a5)
{
  char *v8; // r5
  int v9; // r0
  int v10; // r6
  int v11; // r4
  int v12; // r4
  _BYTE v14[8176]; // [sp+10h] [bp-2004h] BYREF

  v8 = a4;
  if ( !a4 )
  {
    if ( prompt_string )
    {
      v8 = &prompt_string;
    }
  }

  v9 = UI_new();
  v10 = v9;
  if ( !v9 )
  {
    return -1;
  }

  v11 = 8191;
  if ( a3 <= 8191 )
  {
    v11 = a3;
  }

  if ( UI_add_input_string(v9, v8) < 0 || a5 && UI_add_verify_string(v10, v8, 0, v14, a2, v11, a1) < 0 )
  {
    v12 = -1;
  }
  else
  {
    v12 = UI_process(v10);
    OPENSSL_cleanse(v14, 8192u);
  }

  UI_free(v10);
  return v12;
}
