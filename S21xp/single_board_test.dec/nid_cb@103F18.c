int __fastcall nid_cb(int src, signed int n, int *a3)
{
  _BOOL4 v3; // r4
  int v6; // r2
  int v7; // r0
  _DWORD *v8; // r1
  int v9; // r3
  int v10; // t1
  int v11; // r1
  char dest[44]; // [sp+4h] [bp-2Ch] BYREF

  if ( src )
  {
    v3 = n > 19;
    if ( *a3 == 30 )
    {
      v3 = 1;
    }

    if ( !v3 )
    {
      memcpy(dest, (const void *)src, n);
      dest[n] = 0;
      v6 = EC_curve_nist2nid(dest);
      if ( v6 || (v6 = OBJ_sn2nid(dest)) != 0 || (v6 = OBJ_ln2nid(dest)) != 0 )
      {
        v7 = *a3;
        if ( !*a3 )
        {
          v11 = 1;

LABEL_xF7E:
          *a3 = v11;
          a3[v7 + 1] = v6;
          return 1;
        }

        if ( a3[1] != v6 )
        {
          v8 = a3 + 1;
          v9 = 0;
          while ( ++v9 != v7 )
          {
            v10 = v8[1];
            ++v8;
            if ( v10 == v6 )
            {
              return 0;
            }
          }

          v11 = v7 + 1;
          goto LABEL_xF7E;
        }
      }
    }

    return 0;
  }

  return src;
}
