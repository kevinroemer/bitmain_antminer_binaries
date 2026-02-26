int __fastcall ossl_recv(int *a1, int a2, int a3, int a4, _DWORD *a5)
{
  int *v7; // r4
  int v9; // r2
  int v10; // r5
  int error; // r0
  int v13; // r0
  int v14; // r4
  int v15; // r5
  int *v16; // r0
  const char *v17; // r2
  int v18; // [sp+0h] [bp-7Ch] BYREF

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

  v10 = SSL_read(v7[98], a3, v9);
  if ( v10 <= 0 )
  {
    error = SSL_get_error(v7[98], v10);
    switch ( error )
    {
      case 0:
      case 6:
        return v10;

      case 2:
      case 3:
        v10 = -1;
        *a5 = 81;
        break;

      default:
        v10 = (unsigned int)v10 >> 31;
        v13 = ERR_get_error(error);
        if ( v13 )
        {
          v10 |= 1u;
        }

        if ( v10 )
        {
          v14 = *a1;
          v15 = ERR_error_string(v13, &v18);
          v16 = _errno_location();
          v17 = (const char *)v15;
          v10 = -1;
          Curl_failf(v14, "SSL read: %s, errno %d", v17, *v16);
          *a5 = 56;
        }

        break;
    }
  }

  return v10;
}
