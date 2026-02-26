int __fastcall TXT_DB_insert(int a1, _DWORD *a2)
{
  int v2; // r2
  int v5; // r4
  _DWORD *v6; // r3
  int (__fastcall *v7)(_DWORD *); // r2
  int v8; // r0
  int result; // r0
  int v10; // r2
  int v11; // r4
  int v12; // r3
  int (__fastcall *v13)(_DWORD *); // r2

  v2 = *(_DWORD *)a1;
  if ( *(int *)a1 <= 0 )
  {
LABEL_x230:
    result = (int)sk_push(*(int **)(a1 + 4), (int)a2);
    if ( !result )
    {
      *(_DWORD *)(a1 + 16) = 1;
      return result;
    }

    v10 = *(_DWORD *)a1;
    if ( *(int *)a1 <= 0 )
    {
      return 1;
    }

    v11 = 0;
    while ( 1 )
    {
      v12 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 4 * v11);
      if ( v12 )
      {
        break;
      }

LABEL_x26A:
      if ( v10 <= ++v11 )
      {
        return 1;
      }
    }

    v13 = *(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1 + 12) + 4 * v11);
    if ( v13 )
    {
      if ( !v13(a2) )
      {
LABEL_x268:
        v10 = *(_DWORD *)a1;
        goto LABEL_x26A;
      }

      v12 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 4 * v11);
    }

    lh_insert(v12, a2);
    goto LABEL_x268;
  }

  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD **)(*(_DWORD *)(a1 + 8) + 4 * v5);
    if ( v6 )
    {
      break;
    }

LABEL_x22A:
    if ( v2 <= ++v5 )
    {
      goto LABEL_x230;
    }
  }

  v7 = *(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1 + 12) + 4 * v5);
  if ( v7 )
  {
    if ( !v7(a2) )
    {
LABEL_x228:
      v2 = *(_DWORD *)a1;
      goto LABEL_x22A;
    }

    v6 = *(_DWORD **)(*(_DWORD *)(a1 + 8) + 4 * v5);
  }

  v8 = lh_retrieve(v6, (int)a2);
  if ( !v8 )
  {
    goto LABEL_x228;
  }

  *(_DWORD *)(a1 + 28) = v8;
  *(_DWORD *)(a1 + 20) = v5;
  *(_DWORD *)(a1 + 16) = 2;
  return 0;
}
