int __fastcall SSL_read(_DWORD *a1, int a2, int a3)
{
  int result; // r0
  int v4; // [sp+Ch] [bp-8h] BYREF

  if ( a3 < 0 )
  {
    ERR_put_error(20, 223, 271, "ssl/ssl_lib.c", 1795);
    return -1;
  }
  else
  {
    result = ssl_read_internal(a1, a2, a3, &v4);
    if ( result > 0 )
    {
      return v4;
    }
  }

  return result;
}
