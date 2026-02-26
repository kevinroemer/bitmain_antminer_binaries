signed int __fastcall ERR_print_errors_cb_constprop_0(int a1)
{
  int v2; // r7
  const char *v3; // r2
  size_t v4; // r0
  signed int result; // r0
  const char *v6; // [sp+10h] [bp-1118h] BYREF
  const char *v7; // [sp+14h] [bp-1114h] BYREF
  int v8; // [sp+18h] [bp-1110h] BYREF
  int v9; // [sp+1Ch] [bp-110Ch] BYREF
  _BYTE v10[8]; // [sp+20h] [bp-1108h] BYREF
  char v11[256]; // [sp+28h] [bp-1100h] BYREF
  char v12[4096]; // [sp+128h] [bp-1000h] BYREF

  CRYPTO_THREADID_current(v10);
  v2 = CRYPTO_THREADID_hash((int)v10);
  do
  {
    result = ERR_get_error_line_data(&v6, &v8, &v7, &v9);
    if ( !result )
    {
      break;
    }

    ERR_error_string_n(result, v11, 256u);
    v3 = &value;
    if ( (v9 & 2) != 0 )
    {
      v3 = v7;
    }

    BIO_snprintf(v12, 4096u, "%lu:%s:%s:%d:%s\n", v2, v11, v6, v8, v3);
    v4 = sub_4B2A4(v12);
    result = BIO_write(a1, (int)v12, v4);
  }
  while ( result > 0 );

  return result;
}
