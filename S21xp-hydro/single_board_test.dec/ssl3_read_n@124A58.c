int __fastcall ssl3_read_n(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // r8
  _DWORD *v7; // r9
  int v8; // r6
  int v9; // r4
  int v10; // r11
  unsigned __int8 *v11; // r1
  int v12; // r7
  bool v13; // cc
  int v14; // r2
  char *v16; // r1
  char *v17; // r6
  int v18; // r2
  int v19; // r7
  int *v20; // r11
  int v21; // r3
  int v22; // r0
  int v23; // r12
  int v24; // r1
  int v25; // r2
  int v26; // r3
  int v27; // r1
  bool v28; // cc
  int v29; // r2
  int buffer; // r0
  int v31; // [sp+8h] [bp-Ch]
  int v32; // [sp+Ch] [bp-8h]

  v4 = a2;
  if ( a2 > 0 )
  {
    v7 = (_DWORD *)a1[22];
    v8 = v7[59];
    if ( !v8 )
    {
      v31 = a4;
      buffer = ssl3_setup_read_buffer(a1);
      a4 = v31;
      if ( !buffer )
      {
        return -1;
      }

      v8 = v7[59];
    }

    v9 = v7[62];
    v10 = (3 - (_BYTE)v8) & 7;
    if ( !a4 )
    {
      if ( v9 )
      {
        v27 = v7[61];
        v28 = v10 == 0;
        if ( ((3 - (_BYTE)v8) & 7) != 0 )
        {
          v28 = v9 <= 4;
        }

        if ( v28 )
        {
          v11 = (unsigned __int8 *)(v8 + v27);
        }
        else
        {
          v29 = *(unsigned __int8 *)(v8 + v27);
          v11 = (unsigned __int8 *)(v8 + v27);
          if ( v29 == 23 && (v11[4] | (v11[3] << 8)) > 127 )
          {
            memmove((void *)(v8 + v10), v11, v7[62]);
            v8 = v7[59];
            v7[61] = v10;
            a4 = 0;
            v11 = (unsigned __int8 *)(v8 + v10);
          }
        }
      }
      else
      {
        v11 = (unsigned __int8 *)(v8 + v10);
        v7[61] = v10;
      }

      a1[19] = v11;
      a1[20] = 0;
    }

    if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
    {
      v12 = a4;
      if ( a4 )
      {
        v12 = 1;
      }

      if ( v9 )
      {
        v12 = 0;
      }

      if ( v12 )
      {
        return 0;
      }

      v13 = v4 <= v9;
      if ( v4 > v9 )
      {
        v13 = v9 <= 0;
      }

      if ( !v13 )
      {
        v4 = v9;

LABEL_xABE:
        v14 = v7[61] + v4;
        a1[20] += v4;
        v7[62] = v12;
        v7[61] = v14;
        return v4;
      }
    }

    if ( v4 <= v9 )
    {
      v12 = v9 - v4;
      goto LABEL_xABE;
    }

    v16 = (char *)a1[19];
    v17 = (char *)(v8 + v10);
    v32 = a1[20];
    if ( v16 == v17 )
    {
      v18 = v7[61];
    }
    else
    {
      memmove(v17, v16, a1[20] + v9);
      a1[19] = v17;
      v18 = v32 + v10;
      v7[61] = v32 + v10;
    }

    v19 = v7[60] - v18;
    if ( v4 > v19 )
    {
      ERR_put_error(20, 149, 68, "s3_pkt.c", 230);
      return -1;
    }
    else
    {
      if ( a1[24] || (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
      {
        if ( v19 >= a3 )
        {
          v19 = a3;
        }

        if ( v4 > a3 )
        {
          v19 = v4;
        }
      }
      else
      {
        v19 = v4;
      }

      v20 = _errno_location();
      while ( 1 )
      {
        v21 = a1[3];
        *v20 = 0;
        if ( !v21 )
        {
          break;
        }

        a1[6] = 3;
        v22 = BIO_read(v21, &v17[v9 + v32], v19 - v9);
        v23 = v22;
        if ( v22 <= 0 )
        {
          goto LABEL_xBB4;
        }

        v9 += v22;
        if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
        {
          if ( v4 >= v9 )
          {
            v4 = v9;
          }

LABEL_xB64:
          v24 = v7[61];
          v25 = a1[20];
          v7[62] = v9 - v4;
          v7[61] = v24 + v4;
          a1[20] = v25 + v4;
          a1[6] = 1;
          return v4;
        }

        if ( v4 <= v9 )
        {
          goto LABEL_xB64;
        }
      }

      ERR_put_error(20, 149, 211, "s3_pkt.c", 257);
      v23 = -1;

LABEL_xBB4:
      v26 = a1[65];
      v7[62] = v9;
      if ( (v26 & 0x10) == 0 || (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 || v32 + v9 )
      {
        return v23;
      }
      else
      {
        v4 = v23;
        ssl3_release_read_buffer(a1);
      }
    }
  }

  return v4;
}
