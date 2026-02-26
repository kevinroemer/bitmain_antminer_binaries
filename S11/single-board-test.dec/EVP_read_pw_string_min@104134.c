int __fastcall EVP_read_pw_string_min(int a1, int a2, int a3, char *a4, int a5)
{
  char *v5; // r4
  int *v9; // r0
  int *v10; // r5
  int v11; // r4
  unsigned __int8 v13[8176]; // [sp+10h] [bp-2004h] BYREF

  v5 = a4;
  if ( !a4 )
  {
    if ( prompt_string )
    {
      v5 = &prompt_string;
    }
  }

  v9 = UI_new();
  if ( a3 >= 8191 )
  {
    a3 = 8191;
  }

  v10 = v9;
  UI_add_input_string((int)v9, (int)v5, 0, a1, a2, a3);
  if ( a5 )
  {
    UI_add_verify_string((int)v10, (int)v5, 0, (int)v13, a2, a3, a1);
  }

  v11 = UI_process(v10);
  UI_free((int **)v10);
  OPENSSL_cleanse(v13, 8192u);
  return v11;
}
