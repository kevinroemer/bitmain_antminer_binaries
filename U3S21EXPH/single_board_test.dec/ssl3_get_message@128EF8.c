int __fastcall ssl3_get_message(_DWORD *a1, int a2, int a3, int a4, unsigned int a5, _DWORD *a6)
{
  _DWORD *v7; // r0
  int v10; // r3
  int result; // r0
  int v12; // r3
  int v13; // r2
  unsigned __int8 *v14; // r6
  int v15; // r3
  unsigned int v16; // r5
  int v17; // r7
  int v18; // r1
  int v19; // r5
  _BYTE *v20; // r1
  void (__fastcall *v21)(_DWORD, _DWORD, int, _DWORD, int, _DWORD *, _DWORD); // r5
  int v22; // r8
  int v23; // r3
  int v24; // r3
  int v25; // r0
  void (__fastcall *v26)(int, _DWORD, int); // r12
  int v27; // r0
  int v28; // r3
  int v29; // r7
  int v30; // r5
  int v31; // r3
  int v32; // r1
  int v33; // r2
  int v34; // r0
  int v35; // r2
  int v36; // r2
  int v37; // [sp+8h] [bp-8h]

  v7 = (_DWORD *)a1[22];
  if ( v7[213] )
  {
    v7[213] = 0;
    if ( a4 < 0 || v7[208] == a4 )
    {
      result = v7[207];
      v12 = *(_DWORD *)(a1[15] + 4);
      *a6 = 1;
      a1[13] = a3;
      a1[17] = result;
      a1[16] = v12 + 4;
      return result;
    }

    v10 = 354;
    goto LABEL_x90DA;
  }

  v13 = a1[15];
  v14 = *(unsigned __int8 **)(v13 + 4);
  if ( a1[13] != a2 )
  {
    v15 = a1[17];
    v16 = v7[207];
    v17 = a1[16];
    v18 = v15;

LABEL_x8F56:
    v19 = v16 - v18;
    if ( v19 > 0 )
    {
      do
      {
        result = (*(int (__fastcall **)(_DWORD *, int, int, int, _DWORD))(a1[2] + 52))(a1, 22, v17 + v15, v19, 0);
        v19 -= result;
        if ( result <= 0 )
        {
          a1[6] = 3;
          *a6 = 0;
          return result;
        }

        v15 = a1[17] + result;
        a1[17] = v15;
      }
      while ( v19 > 0 );

      v13 = a1[15];
    }

    v20 = *(_BYTE **)(v13 + 4);
    if ( *v20 == 20 )
    {
      v30 = a1[22];
      if ( *(_DWORD *)(v30 + 836) )
      {
        v31 = *(_DWORD *)(a1[2] + 100);
        if ( (a1[13] & 0x1000) != 0 )
        {
          v32 = *(_DWORD *)(v31 + 40);
          v33 = *(_DWORD *)(v31 + 44);
        }
        else
        {
          v32 = *(_DWORD *)(v31 + 32);
          v33 = *(_DWORD *)(v31 + 36);
        }

        v34 = (*(int (__fastcall **)(_DWORD *, int, int, int))(v31 + 20))(a1, v32, v33, v30 + 696);
        v35 = a1[15];
        v15 = a1[17];
        *(_DWORD *)(v30 + 824) = v34;
        v20 = *(_BYTE **)(v35 + 4);
      }
    }

    ssl3_finish_mac((int)a1, (int)v20, v15 + 4);
    v21 = (void (__fastcall *)(_DWORD, _DWORD, int, _DWORD, int, _DWORD *, _DWORD))a1[25];
    if ( v21 )
    {
      v21(0, *a1, 22, *(_DWORD *)(a1[15] + 4), a1[17] + 4, a1, a1[26]);
    }

    *a6 = 1;
    return a1[17];
  }

  v22 = v7[213];
  v23 = a1[17];
  while ( 1 )
  {
    if ( v23 <= 3 )
    {
      goto LABEL_x9066;
    }

    if ( a1[9] )
    {
      break;
    }

    v24 = *v14;
    if ( *v14 )
    {
      goto LABEL_x9012;
    }

    if ( v14[1] )
    {
      goto LABEL_x9012;
    }

    if ( v14[2] )
    {
      goto LABEL_x9012;
    }

    v25 = v14[3];
    if ( v14[3] )
    {
      goto LABEL_x9012;
    }

    v26 = (void (__fastcall *)(int, _DWORD, int))a1[25];
    a1[17] = v25;
    if ( v26 )
    {
      v37 = a1[26];
      v26(v25, *a1, 22);
      v23 = a1[17];
    }
    else
    {
      v23 = 0;

LABEL_x9066:
      result = (*(int (__fastcall **)(_DWORD *, int, unsigned __int8 *, int, int))(a1[2] + 52))(
                 a1,
                 22,
                 &v14[v23],
                 4 - v23,
                 v22);
      if ( result <= 0 )
      {
        a1[6] = 3;
        *a6 = 0;
        return result;
      }

      v23 = result + a1[17];
      a1[17] = v23;
    }
  }

  v24 = *v14;

LABEL_x9012:
  if ( a4 >= 0 && v24 != a4 )
  {
    v10 = 406;

LABEL_x90DA:
    ERR_put_error(20, 142, 244, "s3_both.c", v10);
    v36 = 10;

LABEL_x90EA:
    ssl3_send_alert((int)a1, 2, v36);
    goto LABEL_x90F2;
  }

  v27 = a1[22];
  *(_DWORD *)(v27 + 832) = v24;
  v16 = (v14[2] << 8) | (v14[1] << 16) | v14[3];
  if ( v16 > a5 )
  {
    v28 = 415;
    goto LABEL_x9102;
  }

  if ( v16 > 2147483643 )
  {
    v28 = 420;

LABEL_x9102:
    ERR_put_error(20, 142, 152, "s3_both.c", v28);
    v36 = 47;
    goto LABEL_x90EA;
  }

  if ( !v16 )
  {
LABEL_x904C:
    v13 = a1[15];
    *(_DWORD *)(v27 + 828) = v16;
    v18 = 0;
    a1[13] = a3;
    v15 = 0;
    v29 = *(_DWORD *)(v13 + 4);
    a1[17] = 0;
    v17 = v29 + 4;
    a1[16] = v17;
    goto LABEL_x8F56;
  }

  if ( BUF_MEM_grow_clean(a1[15], v16 + 4) )
  {
    v27 = a1[22];
    goto LABEL_x904C;
  }

  ERR_put_error(20, 142, 7, "s3_both.c", 424);

LABEL_x90F2:
  *a6 = 0;
  return -1;
}
