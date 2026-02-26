signed int __fastcall ERR_print_errors_cb(int (__fastcall *a1)(char *, size_t, int), int a2)
{
  const char *v3; // r3
  size_t v4; // r0
  signed int result; // r0
  pthread_t current_id; // [sp+14h] [bp-18h]
  const char *v8; // [sp+20h] [bp-Ch] BYREF
  const char *v9; // [sp+24h] [bp-8h] BYREF
  int v10; // [sp+28h] [bp-4h] BYREF
  int v11; // [sp+2Ch] [bp+0h] BYREF
  char v12[256]; // [sp+30h] [bp+4h] BYREF
  char v13[4100]; // [sp+130h] [bp+104h] BYREF

  current_id = CRYPTO_THREAD_get_current_id();
  do
  {
    result = ERR_get_error_line_data(&v8, &v10, &v9, &v11);
    if ( !result )
    {
      break;
    }

    ERR_error_string_n(result, v12, 256u);
    v3 = &value;
    if ( (v11 & 2) != 0 )
    {
      v3 = v9;
    }

    BIO_snprintf(v13, 4096u, "%lu:%s:%s:%d:%s\n", current_id, v12, v8, v10, v3);
    v4 = strlen(v13);
    result = a1(v13, v4, a2);
  }
  while ( result > 0 );

  return result;
}
