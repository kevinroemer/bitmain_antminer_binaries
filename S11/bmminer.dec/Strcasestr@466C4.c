const char *__fastcall Strcasestr(const char *a1, const char *a2)
{
  bool v2; // zf
  signed int v5; // r10
  size_t v6; // r0
  bool v7; // zf
  int v8; // r9
  const __int32_t **v9; // r0
  const char *v10; // r3
  const __int32_t *v11; // lr
  char *v12; // r2
  int v13; // t1
  const __int32_t **v14; // r0
  const char *v15; // r1
  const __int32_t *v16; // lr
  char *v17; // r3
  int v18; // t1
  char *v19; // r0
  char v21[32]; // [sp+0h] [bp-20h] BYREF

  v2 = a2 == nullptr;
  if ( a2 )
  {
    v2 = a1 == nullptr;
  }

  if ( v2 )
  {
    return nullptr;
  }

  v5 = strlen(a1);
  v6 = strlen(a2);
  v7 = v6 == 0;
  if ( v6 )
  {
    v7 = v5 == 0;
  }

  v8 = v6;
  if ( v7 )
  {
    return nullptr;
  }

  if ( v5 > 0 )
  {
    v9 = _ctype_tolower_loc();
    v10 = a1;
    v11 = *v9;
    v12 = &v21[-1];
    do
    {
      v13 = *(unsigned __int8 *)v10++;
      *++v12 = v11[v13];
    }
    while ( v10 != &a1[v5] );
  }

  if ( v8 > 0 )
  {
    v14 = _ctype_tolower_loc();
    v15 = a2;
    v16 = *v14;
    v17 = &v21[-1];
    do
    {
      v18 = *(unsigned __int8 *)v15++;
      *++v17 = v16[v18];
    }
    while ( v15 != &a2[v8] );
  }

  v19 = strstr(v21, v21);
  if ( !v19 )
  {
    return nullptr;
  }
  else
  {
    return &a1[v19 - v21];
  }
}
