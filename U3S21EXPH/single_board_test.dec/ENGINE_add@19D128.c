int __fastcall ENGINE_add(const char **a1)
{
  int v2; // r4
  const char *v3; // r5
  int v4; // r0
  bool v5; // zf
  int v6; // r3
  int v7; // r3
  int v8; // r4
  const char *v10; // r3

  if ( !a1 )
  {
    v8 = 0;
    ERR_put_error(38, 105, 67, (int)"eng_list.c", 258);
    return v8;
  }

  if ( !*a1 || !a1[1] )
  {
    ERR_put_error(38, 105, 108, (int)"eng_list.c", 262);
  }

  CRYPTO_lock(9, 30, (int)"eng_list.c", 264);
  v2 = engine_list_head;
  if ( !engine_list_head )
  {
    if ( engine_list_tail )
    {
      v7 = 123;
      goto LABEL_x17E;
    }

    a1[26] = nullptr;
    engine_list_head = (int)a1;
    engine_cleanup_add_last((int)engine_list_cleanup);

LABEL_x1B8:
    v10 = a1[22];
    v8 = 1;
    engine_list_tail = (int)a1;
    a1[27] = nullptr;
    a1[22] = v10 + 1;
    goto LABEL_x1A0;
  }

  v3 = *a1;
  do
  {
    v4 = sub_4B648(*(const char **)v2, v3);
    v2 = *(_DWORD *)(v2 + 108);
    v5 = v4 == 0;
    if ( v4 )
    {
      v5 = v2 == 0;
    }
  }
  while ( !v5 );

  if ( !v4 )
  {
    ERR_put_error(38, 120, 103, (int)"eng_list.c", 117);
    goto LABEL_x18C;
  }

  v6 = engine_list_tail;
  if ( engine_list_tail && !*(_DWORD *)(engine_list_tail + 108) )
  {
    *(_DWORD *)(engine_list_tail + 108) = a1;
    a1[26] = (const char *)v6;
    goto LABEL_x1B8;
  }

  v7 = 135;

LABEL_x17E:
  ERR_put_error(38, 120, 110, (int)"eng_list.c", v7);

LABEL_x18C:
  v8 = 0;
  ERR_put_error(38, 105, 110, (int)"eng_list.c", 266);

LABEL_x1A0:
  CRYPTO_lock(10, 30, (int)"eng_list.c", 269);
  return v8;
}
