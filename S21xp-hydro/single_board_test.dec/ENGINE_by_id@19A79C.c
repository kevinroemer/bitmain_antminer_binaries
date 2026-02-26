int __fastcall ENGINE_by_id(const char *a1)
{
  int v2; // r6
  _DWORD *v4; // r0
  char *v5; // r0
  char *v6; // r5
  int v7; // r0
  _DWORD *v8; // r0
  int v9; // r7
  int v10; // r5
  int v11; // r1
  int v12; // r2
  int v13; // r4
  int v14; // r3
  int v15; // r7
  int v16; // r3
  int v17; // r5
  int v18; // r3
  int v19; // r3
  int v20; // r1
  int v21; // r2
  int v22; // r3

  if ( !a1 )
  {
    v2 = 0;
    ERR_put_error(38, 106, 67, (int)"eng_list.c", 329);
    return v2;
  }

  CRYPTO_lock(9, 30, (int)"eng_list.c", 332);
  v2 = engine_list_head;
  if ( !engine_list_head )
  {
    goto LABEL_xA7F6;
  }

  while ( strcmp(a1, *(const char **)v2) )
  {
    v2 = *(_DWORD *)(v2 + 108);
    if ( !v2 )
    {
      goto LABEL_xA7F6;
    }
  }

  if ( (*(_DWORD *)(v2 + 84) & 4) == 0 )
  {
    ++*(_DWORD *)(v2 + 88);

LABEL_xA7DA:
    CRYPTO_lock(10, 30, (int)"eng_list.c", 355);
    return v2;
  }

  v4 = (_DWORD *)ENGINE_new();
  if ( v4 )
  {
    v9 = *(_DWORD *)(v2 + 4);
    v10 = *(_DWORD *)(v2 + 12);
    v11 = *(_DWORD *)(v2 + 20);
    *v4 = *(_DWORD *)v2;
    v4[1] = v9;
    v12 = *(_DWORD *)(v2 + 24);
    v13 = *(_DWORD *)(v2 + 16);
    v4[2] = *(_DWORD *)(v2 + 8);
    v14 = *(_DWORD *)(v2 + 28);
    v15 = *(_DWORD *)(v2 + 60);
    v4[3] = v10;
    v4[7] = v14;
    v16 = *(_DWORD *)(v2 + 32);
    v17 = *(_DWORD *)(v2 + 68);
    v4[5] = v11;
    v4[8] = v16;
    v18 = *(_DWORD *)(v2 + 36);
    v4[6] = v12;
    v4[4] = v13;
    v4[9] = v18;
    v19 = *(_DWORD *)(v2 + 40);
    v4[15] = v15;
    v4[10] = v19;
    v4[11] = *(_DWORD *)(v2 + 44);
    v4[13] = *(_DWORD *)(v2 + 52);
    v4[14] = *(_DWORD *)(v2 + 56);
    v4[16] = *(_DWORD *)(v2 + 64);
    v4[17] = v17;
    v20 = *(_DWORD *)(v2 + 72);
    v21 = *(_DWORD *)(v2 + 80);
    v22 = *(_DWORD *)(v2 + 84);
    v2 = (int)v4;
    v4[18] = v20;
    v4[20] = v21;
    v4[21] = v22;
    goto LABEL_xA7DA;
  }

LABEL_xA7F6:
  CRYPTO_lock(10, 30, (int)"eng_list.c", 355);
  if ( !strcmp(a1, "dynamic") )
  {
    goto LABEL_xA8EC;
  }

  v5 = getenv("OPENSSL_ENGINES");
  v6 = v5 ? v5 : "/home/XILINX/bin/lib/engines";
  v7 = ENGINE_by_id("dynamic");
  v2 = v7;
  if ( !v7 )
  {
LABEL_xA8EC:
    v2 = 0;

LABEL_xA872:
    v8 = (_DWORD *)v2;
    v2 = 0;
    ENGINE_free(v8);
    ERR_put_error(38, 106, 116, (int)"eng_list.c", 389);
    ERR_add_error_data(2, "id=", a1);
    return v2;
  }

  if ( !ENGINE_ctrl_cmd_string(v7, "ID", a1, 0)
    || !ENGINE_ctrl_cmd_string(v2, "DIR_LOAD", "2", 0)
    || !ENGINE_ctrl_cmd_string(v2, "DIR_ADD", v6, 0)
    || !ENGINE_ctrl_cmd_string(v2, "LIST_ADD", "1", 0)
    || !ENGINE_ctrl_cmd_string(v2, "LOAD", 0, 0) )
  {
    goto LABEL_xA872;
  }

  return v2;
}
