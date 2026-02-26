int __fastcall read_string(int a1, size_t **a2, const char *a3, size_t *a4, _DWORD *a5)
{
  _DWORD *v5; // r4
  _DWORD *v10; // r11
  int v11; // r1
  int v12; // r2
  int v13; // r3
  _DWORD *v14; // r10
  int v15; // r6
  bool v16; // zf
  int v17; // r1
  int v18; // r2
  int v19; // r3
  const char **v20; // r3
  const char *v21; // r6
  size_t v22; // r4
  int v24; // r1
  int v25; // r2
  int v26; // r3
  int v27; // r1
  int v28; // r2
  int v29; // r3
  size_t v30; // r2
  size_t *v31; // r3
  char *v32; // r6
  int v33; // r3
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r1
  int v38; // r2
  int v39; // r3
  int v40; // [sp+4h] [bp-10h] BYREF
  size_t v41; // [sp+8h] [bp-Ch]

  v5 = (_DWORD *)(a1 + 24);
  v10 = (_DWORD *)(a1 + 40);
  next_token((_DWORD *)a1);
  v11 = v5[1];
  v12 = v5[2];
  v13 = v5[3];
  v14 = (_DWORD *)(a1 + 8);
  v15 = *(unsigned __int8 *)(a1 + 36);
  *v10 = *v5;
  v10[1] = v11;
  v10[2] = v12;
  v10[3] = v13;
  v16 = (v15 & 0xF7) == 35;
  if ( (v15 & 0xF7) != 35 )
  {
    v16 = v15 == 37;
  }

  v17 = *(_DWORD *)(a1 + 12);
  v18 = *(_DWORD *)(a1 + 16);
  v19 = *(_DWORD *)(a1 + 20);
  *v5 = *v14;
  v5[1] = v17;
  v5[2] = v18;
  v5[3] = v19;
  if ( v16 )
  {
    strbuffer_init(&v40);
    do
    {
      v31 = (*a2)++;
      v32 = (char *)*v31;
      if ( !*v31 )
      {
        set_error((int *)a1, "<args>", "NULL string argument");
        strbuffer_close(&v40);
        return 0;
      }

      next_token((_DWORD *)a1);
      v33 = *(unsigned __int8 *)(a1 + 36);
      if ( v33 == 35 || v33 == 37 )
      {
        v30 = *(*a2)++;
      }
      else
      {
        v24 = v5[1];
        v25 = v5[2];
        v26 = v5[3];
        *v10 = *v5;
        v10[1] = v24;
        v10[2] = v25;
        v10[3] = v26;
        v27 = *(_DWORD *)(a1 + 12);
        v28 = *(_DWORD *)(a1 + 16);
        v29 = *(_DWORD *)(a1 + 20);
        *v5 = *v14;
        v5[1] = v27;
        v5[2] = v28;
        v5[3] = v29;
        v30 = strlen(v32);
      }

      if ( strbuffer_append_bytes((int)&v40, v32, v30) == -1 )
      {
        set_error((int *)a1, "<internal>", "Out of memory");
        strbuffer_close(&v40);
        return 0;
      }

      next_token((_DWORD *)a1);
    }
    while ( *(_BYTE *)(a1 + 36) == 43 );

    v34 = v5[1];
    v35 = v5[2];
    v36 = v5[3];
    *v10 = *v5;
    v10[1] = v34;
    v10[2] = v35;
    v10[3] = v36;
    v37 = *(_DWORD *)(a1 + 12);
    v38 = *(_DWORD *)(a1 + 16);
    v39 = *(_DWORD *)(a1 + 20);
    *v5 = *v14;
    v5[1] = v37;
    v5[2] = v38;
    v5[3] = v39;
    if ( utf8_check_string(v40, v41) )
    {
      *a4 = v41;
      *a5 = 1;
      return strbuffer_steal_value(&v40);
    }
    else
    {
      set_error((int *)a1, "<args>", "Invalid UTF-8 %s", a3);
      strbuffer_close(&v40);
      return 0;
    }
  }
  else
  {
    v20 = (const char **)(*a2)++;
    v21 = *v20;
    if ( *v20 )
    {
      v22 = strlen(*v20);
      if ( utf8_check_string(v21, v22) )
      {
        *a4 = v22;
        *a5 = 0;
        return (int)v21;
      }
      else
      {
        set_error((int *)a1, "<args>", "Invalid UTF-8 %s", a3);
        return 0;
      }
    }
    else
    {
      set_error((int *)a1, "<args>", "NULL string argument");
      return 0;
    }
  }
}
