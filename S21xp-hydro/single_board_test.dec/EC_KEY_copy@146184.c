int __fastcall EC_KEY_copy(int a1, int *a2)
{
  bool v2; // zf
  int v4; // r7
  int v5; // r0
  int v6; // r4
  void *v7; // r0
  int *v8; // r0
  int *v9; // r0
  _BYTE *v10; // r0
  void **v11; // r1
  void **v12; // r0
  _DWORD *v13; // r4
  int v14; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  v4 = a1;
  if ( v2 )
  {
    ERR_put_error(16, 178, 67, "ec_key.c", 145);
    return 0;
  }

  v5 = a2[1];
  if ( v5 )
  {
    v6 = EC_GROUP_method_of(v5);
    v7 = *(void **)(v4 + 4);
    if ( v7 )
    {
      EC_GROUP_free(v7);
    }

    v8 = EC_GROUP_new(v6);
    *(_DWORD *)(v4 + 4) = v8;
    if ( !v8 || !EC_GROUP_copy(v8, a2[1]) )
    {
      return 0;
    }
  }

  if ( a2[2] )
  {
    v9 = (int *)a2[1];
    if ( v9 )
    {
      if ( *(_DWORD *)(v4 + 8) )
      {
        EC_POINT_free(*(void **)(v4 + 8));
        v9 = (int *)a2[1];
      }

      v10 = EC_POINT_new(v9);
      *(_DWORD *)(v4 + 8) = v10;
      if ( !v10 || !EC_POINT_copy(v10, (_DWORD *)a2[2]) )
      {
        return 0;
      }
    }
  }

  v11 = (void **)a2[3];
  if ( !v11 )
  {
    goto LABEL_x1FE;
  }

  v12 = *(void ***)(v4 + 12);
  if ( !v12 )
  {
    v12 = (void **)BN_new();
    *(_DWORD *)(v4 + 12) = v12;
    if ( !v12 )
    {
      return 0;
    }

    v11 = (void **)a2[3];
  }

  if ( BN_copy(v12, v11) )
  {
LABEL_x1FE:
    EC_EX_DATA_free_all_data((void **)(v4 + 32));
    v13 = (_DWORD *)a2[8];
    if ( !v13 )
    {
LABEL_x23C:
      v16 = a2[5];
      v17 = *a2;
      v18 = a2[7];
      *(_DWORD *)(v4 + 16) = a2[4];
      *(_DWORD *)(v4 + 20) = v16;
      *(_DWORD *)v4 = v17;
      *(_DWORD *)(v4 + 28) = v18;
      return v4;
    }

    while ( 1 )
    {
      v14 = ((int (__fastcall *)(_DWORD))v13[2])(v13[1]);
      if ( !v14 || !EC_EX_DATA_set_data((_DWORD *)(v4 + 32), v14, v13[2], v13[3], v13[4]) )
      {
        break;
      }

      v13 = (_DWORD *)*v13;
      if ( !v13 )
      {
        goto LABEL_x23C;
      }
    }
  }

  return 0;
}
