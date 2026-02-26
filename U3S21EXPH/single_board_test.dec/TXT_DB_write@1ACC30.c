int __fastcall TXT_DB_write(int a1, int *a2)
{
  unsigned int *v2; // r8
  unsigned int v3; // r6
  int v4; // r0
  _DWORD *v5; // r7
  const char **v6; // r9
  int v7; // r10
  const char **v8; // r4
  const char *v9; // t1
  const char *v10; // r0
  int v11; // r1
  _BYTE *v12; // r4
  _DWORD *v13; // r1
  _BYTE *v14; // r2
  _BYTE *v15; // t1
  int v16; // r3
  _BYTE *v17; // r2
  char v18; // t1
  int v19; // r1
  int v20; // r4
  int v21; // r0
  int v22; // r10
  int v24; // [sp+0h] [bp-1Ch]
  int v25; // [sp+4h] [bp-18h]
  int v26; // [sp+8h] [bp-14h]
  int v28; // [sp+10h] [bp-Ch]

  v2 = BUF_MEM_new();
  if ( !v2 )
  {
    return -1;
  }

  v28 = sk_num(a2[1]);
  v24 = *a2;
  if ( v28 <= 0 )
  {
    v22 = 0;
  }
  else
  {
    v3 = 0;
    v25 = 0;
    v26 = v24;
    while ( 1 )
    {
      v4 = sk_value((_DWORD *)a2[1], v3);
      v5 = (_DWORD *)v4;
      if ( v24 <= 0 )
      {
        v11 = 0;
      }
      else
      {
        v6 = (const char **)v4;
        v7 = 0;
        v8 = (const char **)(v4 + v26 * 4);
        do
        {
          v9 = *v6++;
          v10 = v9;
          if ( v9 )
          {
            v7 += sub_4B2A4(v10);
          }
        }
        while ( v6 != v8 );

        v11 = 2 * v7;
      }

      if ( !BUF_MEM_grow_clean(v2, v11 + v24) )
      {
        break;
      }

      v12 = (_BYTE *)v2[1];
      if ( v24 > 0 )
      {
        v13 = &v5[v26];
        do
        {
          v15 = (_BYTE *)*v5++;
          v14 = v15;
          if ( v15 )
          {
            v16 = (unsigned __int8)*v14;
            if ( *v14 )
            {
              v17 = v14 - 1;
              do
              {
                if ( v16 == 9 )
                {
                  *v12++ = 92;
                }

                v18 = *++v17;
                *v12++ = v18;
                v16 = (unsigned __int8)v17[1];
              }
              while ( v17[1] );
            }
          }

          *v12++ = 9;
        }
        while ( v5 != v13 );
      }

      *(v12 - 1) = 10;
      v19 = v2[1];
      v20 = (int)&v12[-v19];
      v21 = BIO_write(a1, v19, v20);
      if ( v21 != v20 )
      {
        break;
      }

      ++v3;
      v25 += v21;
      if ( v3 == v28 )
      {
        v22 = v25;
        goto LABEL_xD16;
      }
    }

    v22 = -1;
  }

LABEL_xD16:
  BUF_MEM_free(v2);
  return v22;
}
