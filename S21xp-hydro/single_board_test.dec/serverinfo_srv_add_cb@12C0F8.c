int __fastcall serverinfo_srv_add_cb(int a1, int a2, unsigned __int8 **a3, unsigned int *a4)
{
  unsigned __int8 *v7; // r6
  unsigned int v8; // r5
  bool v9; // zf
  int result; // r0
  int v11; // r2
  int v12; // r4
  unsigned int v13; // r5
  int v14; // r3
  unsigned __int8 *v15; // r6
  unsigned int v16; // r4
  unsigned __int8 *v17; // r0
  unsigned int v18; // r4
  unsigned __int8 *v19; // [sp+0h] [bp-8h] BYREF
  unsigned int v20; // [sp+4h] [bp-4h] BYREF

  v19 = nullptr;
  v20 = 0;
  if ( !ssl_get_server_cert_serverinfo(a1, &v19, &v20) )
  {
    return -1;
  }

  v7 = v19;
  v8 = v20;
  *a3 = nullptr;
  *a4 = 0;
  v9 = v7 == nullptr;
  if ( v7 )
  {
    v9 = v8 == 0;
  }

  if ( v9 )
  {
    return 0;
  }

  result = 0;
  if ( v8 > 1 )
  {
    v11 = v7[1] + (*v7 << 8);
    if ( v8 - 2 > 1 )
    {
      v12 = v7[2];
      v13 = v8 - 4;
      v14 = v7[3];
      v15 = v7 + 4;
      v16 = v14 + (v12 << 8);
      if ( v16 <= v13 )
      {
        if ( a2 == v11 )
        {
LABEL_x198:
          *a3 = v15;
          *a4 = v16;
          return 1;
        }

        while ( 1 )
        {
          v17 = &v15[v16];
          v18 = v13 - v16;
          v13 = v18 - 4;
          v15 = v17 + 4;
          if ( !v18 )
          {
            return -1;
          }

          if ( v18 == 1 )
          {
            return 0;
          }

          if ( v18 - 2 <= 1 )
          {
            return 0;
          }

          v16 = v17[3] + (v17[2] << 8);
          if ( v16 > v13 )
          {
            return 0;
          }

          if ( a2 == v17[1] + (*v17 << 8) )
          {
            goto LABEL_x198;
          }
        }
      }
    }
  }

  return result;
}
