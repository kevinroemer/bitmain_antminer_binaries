int Curl_sendf(int a1, int *a2, int a3, ...)
{
  int v5; // r11
  int v6; // r7
  const char *v7; // r0
  char *v8; // r10
  const char *v9; // r5
  size_t v10; // r4
  bool v11; // zf
  int v13[2]; // [sp+8h] [bp-Ch] BYREF
  va_list varg_r3; // [sp+3Ch] [bp+28h] BYREF

  va_start(varg_r3, a3);
  v5 = 27;
  v6 = *a2;
  va_copy(&v13[1], varg_r3);
  v7 = (const char *)curl_mvaprintf(a3, (int *)varg_r3);
  v8 = (char *)v7;
  if ( v7 )
  {
    v13[0] = 0;
    v9 = v7;
    v10 = strlen(v7);
    while ( 1 )
    {
      v5 = Curl_write((int)a2, a1, (int)v9, v10, v13);
      if ( v5 )
      {
        break;
      }

      if ( *(_BYTE *)(v6 + 784) )
      {
        Curl_debug(v6, 4u, v9, v13[0], (int)a2);
        v11 = v13[0] == v10;
        v9 += v13[0];
        v10 -= v13[0];
        if ( v11 )
        {
          break;
        }
      }
      else
      {
        v11 = v13[0] == v10;
        v9 += v13[0];
        v10 -= v13[0];
        if ( v11 )
        {
          break;
        }
      }
    }

    Curl_cfree(v8);
  }

  return v5;
}
