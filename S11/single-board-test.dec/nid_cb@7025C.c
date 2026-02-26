int __fastcall nid_cb(int src, signed int n, _DWORD *a3)
{
  int v5; // r5
  int v6; // r2
  _DWORD *v7; // r1
  int v8; // r3
  int v9; // r4
  char dest[36]; // [sp+4h] [bp-14h] BYREF

  if ( src )
  {
    if ( *a3 != 28 && n <= 19 )
    {
      memcpy(dest, (const void *)src, n);
      dest[n] = 0;
      v5 = EC_curve_nist2nid(dest);
      if ( v5 || (v5 = OBJ_sn2nid(dest)) != 0 || (v5 = OBJ_ln2nid(dest)) != 0 )
      {
        v6 = *a3;
        if ( !*a3 )
        {
LABEL_x2B2:
          *a3 = v6 + 1;
          a3[v6 + 1] = v5;
          return 1;
        }

        if ( v5 != a3[1] )
        {
          v7 = a3;
          v8 = 0;
          while ( ++v8 != v6 )
          {
            v9 = v7[2];
            ++v7;
            if ( v5 == v9 )
            {
              return 0;
            }
          }

          goto LABEL_x2B2;
        }
      }
    }

    return 0;
  }

  return src;
}
