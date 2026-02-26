int __fastcall smb_send_tree_connect(_DWORD *a1)
{
  const char *v2; // r6
  int v3; // r5
  size_t v4; // r7
  size_t v6; // r0
  char *v7; // r6
  size_t v8; // r0
  _BYTE s[1036]; // [sp+4h] [bp-40Ch] BYREF

  v2 = (const char *)a1[38];
  v3 = *(_DWORD *)(*a1 + 332);
  v4 = strlen(v2);
  if ( v4 + strlen(*(const char **)(v3 + 4)) + 10 > 1024 )
  {
    return 63;
  }

  memset(s, 0, 1035u);
  s[0] = 4;
  s[1] = -1;
  strcpy(&s[11], "\\\\");
  strcpy(&s[13], v2);
  v6 = strlen(v2);
  v7 = &s[v6 + 14];
  *(_WORD *)&s[v6 + 13] = 92;
  strcpy(v7, *(const char **)(v3 + 4));
  v8 = strlen(*(const char **)(v3 + 4));
  strcpy(&v7[v8 + 1], "?????");
  *(_WORD *)&s[9] = &v7[v8 + 7] - &s[11];
  return smb_send_message((int)a1, 117, s, &v7[v8 + 7] - &s[11] + 11);
}
