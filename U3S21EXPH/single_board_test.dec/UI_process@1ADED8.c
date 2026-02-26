int __fastcall UI_process(int *a1)
{
  int (*v2)(void); // r3
  int v3; // r4
  bool v4; // cc
  unsigned int v5; // r1
  int v6; // r3
  int (__fastcall *v7)(int *, int); // r6
  int v8; // r0
  int v9; // r4
  int (__fastcall *v10)(int *); // r3
  int (__fastcall *v12)(int *, unsigned int); // r3
  int v13; // r0
  signed int i; // r4
  int (__fastcall *v15)(int *, int); // r6
  int v16; // r0
  int v17; // r0

  v2 = *(int (**)(void))(*a1 + 4);
  if ( v2 && !v2() )
  {
    return -1;
  }

  if ( (a1[5] & 0x100) != 0 )
  {
    ERR_print_errors_cb((int (__fastcall *)(char *, size_t, int))print_error, (int)a1);
  }

  v3 = 0;
  while ( 1 )
  {
    v4 = v3 < sk_num(a1[1]);
    v5 = v3;
    v6 = *a1;
    ++v3;
    if ( !v4 )
    {
      break;
    }

    v7 = *(int (__fastcall **)(int *, int))(v6 + 8);
    if ( v7 )
    {
      v8 = sk_value((_DWORD *)a1[1], v5);
      if ( !v7(a1, v8) )
      {
        goto LABEL_xF18;
      }
    }
  }

  v12 = *(int (__fastcall **)(int *, unsigned int))(v6 + 12);
  if ( v12 )
  {
    v13 = v12(a1, v5);
    if ( v13 == -1 )
    {
LABEL_xF74:
      v9 = -2;
      goto LABEL_xF1C;
    }

    if ( !v13 )
    {
LABEL_xF18:
      v9 = -1;
      goto LABEL_xF1C;
    }
  }

  for ( i = 0; i < sk_num(a1[1]); ++i )
  {
    v15 = *(int (__fastcall **)(int *, int))(*a1 + 16);
    if ( v15 )
    {
      v16 = sk_value((_DWORD *)a1[1], i);
      v17 = v15(a1, v16);
      if ( v17 == -1 )
      {
        goto LABEL_xF74;
      }

      if ( !v17 )
      {
        goto LABEL_xF18;
      }
    }
  }

  v9 = 0;

LABEL_xF1C:
  v10 = *(int (__fastcall **)(int *))(*a1 + 20);
  if ( v10 && !v10(a1) )
  {
    return -1;
  }

  return v9;
}
