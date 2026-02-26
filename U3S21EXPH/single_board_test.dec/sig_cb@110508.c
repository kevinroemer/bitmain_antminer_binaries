int __fastcall sig_cb(int result, signed int a2, unsigned int *a3)
{
  char *v5; // r0
  char *v6; // r4
  int v7; // r3
  int v8; // r6
  char *v9; // r4
  int v10; // r0
  unsigned int v11; // r2
  _DWORD *v12; // r3
  unsigned int v13; // r1
  unsigned int *v14; // r1
  char v15; // [sp+0h] [bp-18h] BYREF
  char v16; // [sp+1h] [bp-17h]
  char v17; // [sp+2h] [bp-16h]
  char v18; // [sp+3h] [bp-15h]

  if ( result )
  {
    if ( *a3 != 56 && a2 <= 19 )
    {
      sub_4B2D8(&v15, (const void *)result, a2);
      *(&v15 + a2) = 0;
      v5 = strchr(&v15, 43);
      v6 = v5;
      if ( v5 )
      {
        v7 = (unsigned __int8)v5[1];
        *v5 = 0;
        if ( v7 )
        {
          if ( v15 == 82 )
          {
            if ( v16 == 83 && v17 == 65 && !v18 )
            {
              v8 = 6;
              goto LABEL_x59E;
            }
          }

          else if ( v15 == 68 && v16 == 83 && v17 == 65 && !v18 )
          {
            v8 = 116;

LABEL_x59E:
            v9 = v6 + 1;
            v10 = OBJ_sn2nid(v9);
            if ( v10 || (v10 = OBJ_ln2nid(v9)) != 0 )
            {
              v11 = *a3;
              if ( !*a3 )
              {
LABEL_x5CA:
                v14 = &a3[v11];
                *a3 = v11 + 2;
                v14[1] = v10;
                v14[2] = v8;
                return 1;
              }

              v12 = a3 + 1;
              v13 = 0;
              while ( 1 )
              {
                v13 += 2;
                if ( *v12 == v8 && v10 == v12[1] )
                {
                  break;
                }

                v12 += 2;
                if ( v13 >= v11 )
                {
                  goto LABEL_x5CA;
                }
              }
            }

            return 0;
          }

          if ( !sub_4B648(&v15, "ECDSA") )
          {
            v8 = 408;
            goto LABEL_x59E;
          }
        }
      }
    }

    return 0;
  }

  return result;
}
