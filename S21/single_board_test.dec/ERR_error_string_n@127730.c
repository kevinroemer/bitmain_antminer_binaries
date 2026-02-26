size_t __fastcall ERR_error_string_n(size_t result, const void *a2, unsigned int a3)
{
  unsigned int v3; // r4
  size_t v6; // r9
  const char *v7; // r7
  const char *v8; // r8
  const char *v9; // r0
  _BYTE v10[64]; // [sp+18h] [bp-E8h] BYREF
  _BYTE v11[64]; // [sp+58h] [bp-A8h] BYREF
  _BYTE v12[104]; // [sp+98h] [bp-68h] BYREF

  if ( a3 )
  {
    v3 = result;
    v6 = HIBYTE(result);
    v7 = (const char *)ERR_lib_error_string(result);
    if ( !v7 )
    {
      v7 = v10;
      BIO_snprintf(v10, 64u, "lib(%lu)", v6);
    }

    v8 = (const char *)ERR_func_error_string(v3);
    if ( !v8 )
    {
      v8 = v11;
      BIO_snprintf(v11, 64u, "func(%lu)", (v3 >> 12) & 0xFFF);
    }

    v9 = (const char *)ERR_reason_error_string(v3);
    if ( !v9 )
    {
      BIO_snprintf(v12, 64u, "reason(%lu)", v3 & 0xFFF);
      v9 = v12;
    }

    BIO_snprintf(a2, a3, "error:%08lX:%s:%s:%s", v3, v7, v8, v9);
    result = strlen((const char *)a2);
    if ( result == a3 - 1 )
    {
      return BIO_snprintf(a2, a3, "err:%lx:%lx:%lx:%lx", v3, v6, (v3 >> 12) & 0xFFF, v3 & 0xFFF);
    }
  }

  return result;
}
