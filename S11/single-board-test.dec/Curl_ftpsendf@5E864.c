int Curl_ftpsendf(int *a1, char *a2, ...)
{
  char *v3; // r6
  int v4; // r0
  int v5; // r4
  bool v6; // zf
  int v7; // r8
  int v9[2]; // [sp+8h] [bp+0h] BYREF
  char v10[1028]; // [sp+10h] [bp+8h] BYREF
  va_list varg_r2; // [sp+430h] [bp+428h] BYREF

  va_start(varg_r2, a2);
  v3 = v10;
  va_copy(&v9[1], varg_r2);
  v4 = curl_mvsnprintf(v10, 1021, a2, (int *)varg_r2);
  v9[0] = 0;
  v5 = v4 + 2;
  strcpy(&v10[v4], "\r\n");
  while ( 1 )
  {
    v7 = Curl_write((int)a1, a1[85], (int)v3, v5, v9);
    if ( v7 )
    {
      break;
    }

    if ( *(_BYTE *)(*a1 + 784) )
    {
      Curl_debug(*a1, 2u, v3, v9[0], (int)a1);
      v6 = v5 == v9[0];
      v3 += v9[0];
      v5 -= v9[0];
      if ( v6 )
      {
        return v7;
      }
    }
    else
    {
      v6 = v5 == v9[0];
      v3 += v9[0];
      v5 -= v9[0];
      if ( v6 )
      {
        return v7;
      }
    }
  }

  return v7;
}
