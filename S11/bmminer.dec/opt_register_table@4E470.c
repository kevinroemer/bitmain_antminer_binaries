int __fastcall opt_register_table(int result, int a2)
{
  int v2; // r4
  int v4; // r6
  int v5; // r3
  int *v6; // r0
  int v7; // r1
  int v8[8]; // [sp+4h] [bp-20h] BYREF

  v2 = result;
  v4 = opt_count;
  if ( a2 )
  {
    v8[0] = 0;
    memset(&v8[2], 0, 16);
    v8[6] = a2;
    v8[1] = 8;
    add_opt(v8);
    v5 = *(_DWORD *)(v2 + 4);
    if ( v5 != 16 )
    {
      goto LABEL_x4B8;
    }

LABEL_x4D2:
    result = 7 * v4;
    *(_DWORD *)(opt_table + 28 * v4 + 20) = opt_count - v4;
    return result;
  }

  v5 = *(_DWORD *)(result + 4);
  if ( v5 == 16 )
  {
    return result;
  }

  do
  {
LABEL_x4B8:
    while ( v5 != 8 )
    {
      check_opt((const char **)v2);
      v6 = (int *)v2;
      v2 += 28;
      result = add_opt(v6);
      v5 = *(_DWORD *)(v2 + 4);
      if ( v5 == 16 )
      {
        goto LABEL_x4D0;
      }
    }

    v7 = *(_DWORD *)(v2 + 24);
    v2 += 28;
    result = opt_register_table(*(_DWORD *)(v2 - 28), v7);
    v5 = *(_DWORD *)(v2 + 4);
  }
  while ( v5 != 16 );

LABEL_x4D0:
  if ( a2 )
  {
    goto LABEL_x4D2;
  }

  return result;
}
