int __fastcall json_array_insert_new(_DWORD *a1, unsigned int a2, _DWORD *a3)
{
  int v6; // r2
  char *v7; // r7
  char *v8; // r0
  int v9; // r8
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r0

  if ( !a3 )
  {
    return -1;
  }

  if ( !a1 )
  {
    goto LABEL_xA8C;
  }

  v6 = a3 == a1;
  if ( *a1 != 1 )
  {
    v6 |= 1u;
  }

  if ( !v6 && a1[3] >= a2 && (v7 = (char *)json_array_grow(a1, 1, 0)) != nullptr )
  {
    v8 = (char *)a1[4];
    if ( v7 == v8 )
    {
      v14 = 4 * (a2 + 1);
      v9 = v14 - 4;
      memmove(&v7[v14], &v7[v14 - 4], 4 * (a1[3] - a2));
    }
    else
    {
      v9 = 4 * a2;
      memcpy(v8, v7, 4 * a2);
      memcpy((void *)(v9 + 4 + a1[4]), &v7[v9], 4 * (a1[3] - a2));
      jsonp_free(v7);
    }

    v11 = a1[3] + 1;
    *(_DWORD *)(a1[4] + v9) = a3;
    a1[3] = v11;
    return 0;
  }
  else
  {
LABEL_xA8C:
    v12 = a3[1];
    if ( v12 != -1 )
    {
      v13 = v12 - 1;
      a3[1] = v13;
      if ( !v13 )
      {
        json_delete(a3, a2);
      }
    }

    return -1;
  }
}
