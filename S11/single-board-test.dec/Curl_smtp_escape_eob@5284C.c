int __fastcall Curl_smtp_escape_eob(int *a1, int a2)
{
  int v2; // r8
  int v4; // r6
  char *v5; // r11
  int v6; // r7
  int v7; // r5
  int v8; // r4
  int v9; // r2
  int v10; // r1
  int v11; // r3
  bool v12; // zf
  char v13; // r3
  int v14; // r5
  char *v16; // r0
  int v17; // r5
  int v18; // r3
  bool v19; // zf
  int v20; // [sp+4h] [bp-10h]
  char *v21; // [sp+8h] [bp-Ch]
  char *ptr; // [sp+Ch] [bp-8h]

  v2 = *a1;
  v4 = *(_DWORD *)(*a1 + 332);
  v5 = *(char **)(*a1 + 34244);
  v20 = *a1 + 34048;
  if ( !v5 || *(_BYTE *)(v2 + 590) )
  {
    v21 = (char *)Curl_cmalloc(32768u);
    if ( !v21 )
    {
      Curl_failf(v2, "Failed to alloc scratch buffer!");
      return 27;
    }

    ptr = v5;
    v5 = v21;
  }
  else
  {
    ptr = (char *)*(unsigned __int8 *)(v2 + 590);
    v21 = ptr;
  }

  v6 = *(_DWORD *)(v4 + 12);
  if ( a2 <= 0 )
  {
    v7 = 0;
    goto LABEL_x92C;
  }

  v7 = 0;
  v8 = 0;
  v9 = *(_DWORD *)(v4 + 12);
  do
  {
    while ( 1 )
    {
      v10 = *(_DWORD *)(v2 + 324);
      v11 = *(unsigned __int8 *)(v10 + v8);
      if ( (unsigned __int8)dest[v9] == v11 )
      {
        break;
      }

      if ( !v9 )
      {
        goto LABEL_x890;
      }

      v16 = &v5[v7];
      v17 = v7 - v6;
      memcpy(v16, &dest[v6], v9 - v6);
      v10 = *(_DWORD *)(v2 + 324);
      v6 = 0;
      v18 = *(_DWORD *)(v4 + 12);
      v9 = *(unsigned __int8 *)(v10 + v8);
      v7 = v17 + v18;
      v19 = v9 == 13;
      if ( v9 == 13 )
      {
        v18 = 1;
      }
      else
      {
        v9 = 0;
      }

      if ( v19 )
      {
        *(_DWORD *)(v4 + 12) = v18;
        v9 = v18;
      }
      else
      {
        *(_DWORD *)(v4 + 12) = v9;
      }

      *(_BYTE *)(v4 + 16) = 0;

LABEL_x8C6:
      if ( v9 )
      {
        goto LABEL_x898;
      }

      LOBYTE(v11) = *(_BYTE *)(v10 + v8);

LABEL_x890:
      v5[v7++] = v11;
      v9 = *(_DWORD *)(v4 + 12);

LABEL_x898:
      if ( ++v8 == a2 )
      {
        goto LABEL_x914;
      }
    }

    v12 = ++v9 == 2;
    if ( v9 != 2 )
    {
      v12 = v9 == 5;
    }

    *(_DWORD *)(v4 + 12) = v9;
    v13 = v12;
    *(_BYTE *)(v4 + 16) = v13;
    if ( v9 != 3 )
    {
      goto LABEL_x8C6;
    }

    ++v8;
    memcpy(&v5[v7], &asc_139AB4[v6], 4 - v6);
    v14 = v7 - v6;
    v6 = 0;
    v7 = v14 + 4;
    *(_DWORD *)(v4 + 12) = 0;
    v9 = 0;
  }
  while ( v8 != a2 );

LABEL_x914:
  if ( v6 != v9 )
  {
    memcpy(&v5[v7], &dest[v6], v9 - v6);
    v7 = v7 - v6 + *(_DWORD *)(v4 + 12);
  }

LABEL_x92C:
  if ( v7 == a2 )
  {
    Curl_cfree(v21);
  }
  else
  {
    *(_DWORD *)(v20 + 196) = v5;
    *(_DWORD *)(v2 + 324) = v5;
    Curl_cfree(ptr);
    *(_DWORD *)(v2 + 320) = v7;
  }

  return 0;
}
