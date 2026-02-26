void __fastcall removepool(unsigned int *a1, int a2, char *nptr, int a4, int a5)
{
  int v6; // r3
  int v7; // r2
  int v8; // r1
  unsigned int *v9; // r6
  int v10; // r5
  int v11; // r0
  int v12; // r7
  int v13; // r4
  int v14; // r0
  char *v15; // r8
  unsigned __int8 v16; // [sp+20h] [bp+18h]

  v6 = total_pools;
  if ( !total_pools )
  {
    v16 = a4;
    v7 = 0;
    v8 = 8;
    goto LABEL_x1C2;
  }

  if ( !nptr || !*nptr )
  {
    v6 = 0;
    v16 = a4;
    v7 = 0;
    v8 = 25;

LABEL_x1C2:
    message(a1, v8, v7, v6, v16);
    return;
  }

  v9 = a1;
  v10 = a4;
  v11 = strtol(nptr, nullptr, 10);
  v12 = v11;
  if ( v11 < 0 || v11 >= total_pools )
  {
    v16 = v10;
    v7 = v11;
    a1 = v9;
    v6 = 0;
    v8 = 26;
    goto LABEL_x1C2;
  }

  if ( total_pools <= 1 )
  {
    v16 = v10;
    v7 = v11;
    a1 = v9;
    v6 = 0;
    v8 = 66;
    goto LABEL_x1C2;
  }

  v13 = *(_DWORD *)(pools + 4 * v11);
  v14 = current_pool(v11);
  if ( v13 == v14 )
  {
    v14 = switch_pools(0);
  }

  if ( v13 == current_pool(v14) )
  {
    v16 = v10;
    v7 = v12;
    a1 = v9;
    v6 = 0;
    v8 = 67;
    goto LABEL_x1C2;
  }

  *(_DWORD *)(v13 + 100) = 0;
  v15 = (char *)escape_string(*(const char **)(v13 + 164), v10);
  if ( v15 == *(char **)(v13 + 164) )
  {
    remove_pool(v13);
    v16 = v10;
    v6 = (int)v15;
    v7 = v12;
    a1 = v9;
    v8 = 68;
    goto LABEL_x1C2;
  }

  remove_pool(v13);
  message(v9, 68, v12, (int)v15, v10);
  j_free(v15);
}
