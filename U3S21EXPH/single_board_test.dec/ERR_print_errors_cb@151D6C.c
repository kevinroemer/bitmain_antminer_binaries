signed int __fastcall ERR_print_errors_cb(int (__fastcall *a1)(char *, size_t, int), int a2)
{
  int v4; // r8
  const char *v5; // r4
  size_t v6; // r0
  signed int result; // r0
  const char *v8; // [sp+10h] [bp-111Ch] BYREF
  const char *v9; // [sp+14h] [bp-1118h] BYREF
  int v10; // [sp+18h] [bp-1114h] BYREF
  int v11; // [sp+1Ch] [bp-1110h] BYREF
  _BYTE v12[8]; // [sp+20h] [bp-110Ch] BYREF
  char v13[256]; // [sp+28h] [bp-1104h] BYREF
  char v14[4100]; // [sp+128h] [bp-1004h] BYREF

  CRYPTO_THREADID_current(v12);
  v4 = CRYPTO_THREADID_hash((int)v12);
  do
  {
    result = ERR_get_error_line_data(&v8, &v10, &v9, &v11);
    if ( !result )
    {
      break;
    }

    ERR_error_string_n(result, v13, 256u);
    v5 = &value;
    if ( (v11 & 2) != 0 )
    {
      v5 = v9;
    }

    BIO_snprintf(v14, 4096u, "%lu:%s:%s:%d:%s\n", v4, v13, v8, v10, v5);
    v6 = sub_4B2A4(v14);
    result = a1(v14, v6, a2);
  }
  while ( result > 0 );

  return result;
}
