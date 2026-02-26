int __fastcall ossl_send(int *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int *v7; // r4
  int v9; // r2
  int v10; // r1
  int error; // r0
  int *v13; // r0
  int v14; // r0
  int v15; // r4
  int v16; // r0
  int v17; // [sp+0h] [bp-7Ch] BYREF

  v7 = &a1[6 * a2];
  ERR_clear_error();
  if ( a4 < 0 )
  {
    v9 = 2147483647;
  }
  else
  {
    v9 = a4;
  }

  v10 = SSL_write(v7[98], a3, v9);
  if ( v10 <= 0 )
  {
    error = SSL_get_error(v7[98], v10);
    switch ( error )
    {
      case 1:
        v14 = ERR_get_error(error);
        v15 = *a1;
        v16 = ERR_error_string(v14, &v17);
        Curl_failf(v15, "SSL_write() error: %s", v16);
        goto LABEL_xB68;

      case 2:
      case 3:
        v10 = -1;
        *a5 = 81;
        return v10;

      case 5:
        v13 = _errno_location();
        Curl_failf(*a1, "SSL_write() returned SYSCALL, errno = %d", *v13);
        goto LABEL_xB68;

      default:
        Curl_failf(*a1, "SSL_write() return error %d", error);

LABEL_xB68:
        v10 = -1;
        *a5 = 55;
        break;
    }
  }
  else
  {
    *a5 = 0;
  }

  return v10;
}
