int __fastcall json_vpack_ex(char *a1, int a2, _BYTE *a3, size_t *a4)
{
  int v8; // r4
  int v9; // r1
  int result; // r0
  int v11; // r3
  int v12; // r3
  size_t *v13; // [sp+8h] [bp-54h] BYREF
  int v14[9]; // [sp+Ch] [bp-50h] BYREF
  int v15; // [sp+30h] [bp-2Ch]
  int v16; // [sp+34h] [bp-28h]
  int v17; // [sp+38h] [bp-24h]
  int v18; // [sp+3Ch] [bp-20h]
  int v19; // [sp+40h] [bp-1Ch]
  char *v20; // [sp+44h] [bp-18h]
  int v21; // [sp+48h] [bp-14h]
  int v22; // [sp+4Ch] [bp-10h]
  int v23; // [sp+50h] [bp-Ch]
  int v24; // [sp+54h] [bp-8h]

  if ( !a3 || !*a3 )
  {
    jsonp_error_init(a1, "<format>");
    jsonp_error_set((int)a1, -1, -1, 0, "NULL or empty format string");
    return 0;
  }

  jsonp_error_init(a1, nullptr);
  v14[0] = (int)a3;
  v14[1] = (int)a3;
  memset(&v14[2], 0, 28);
  v16 = 0;
  v23 = 0;
  v24 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v22 = 1;
  v20 = a1;
  v21 = a2;
  next_token(v14);
  v13 = a4;
  v8 = pack((int)v14, &v13);
  if ( !v8 )
  {
    return 0;
  }

  next_token(v14);
  result = v8;
  if ( (_BYTE)v15 )
  {
    v11 = *(_DWORD *)(v8 + 4);
    if ( v11 != -1 )
    {
      v12 = v11 - 1;
      *(_DWORD *)(v8 + 4) = v12;
      if ( !v12 )
      {
        json_delete(v8, v9);
      }
    }

    set_error(v14, "<format>", "Garbage after format string");
    return 0;
  }

  return result;
}
