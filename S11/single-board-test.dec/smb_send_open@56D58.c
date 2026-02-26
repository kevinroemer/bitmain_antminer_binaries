int __fastcall smb_send_open(int a1)
{
  int v2; // r6
  int v3; // r4
  const char *v5; // r0
  size_t v6; // r0
  int v7; // r3
  size_t v8; // r7
  _DWORD s[270]; // [sp+4h] [bp-438h] BYREF

  v2 = *(_DWORD *)a1;
  v3 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  if ( strlen(*(const char **)(v3 + 8)) + 1 > 1024 )
  {
    return 63;
  }

  memset(s, 0, 1075u);
  v5 = *(const char **)(v3 + 8);
  LOWORD(s[0]) = -232;
  v6 = strlen(v5);
  v7 = *(unsigned __int8 *)(v2 + 777);
  v8 = v6;
  HIWORD(s[1]) = v6;
  s[8] = 7;
  if ( v7 )
  {
    s[4] = -1073741824;
    s[9] = 5;
  }
  else
  {
    s[4] = -2147483648;
    s[9] = 1;
  }

  *(_WORD *)((char *)&s[12] + 1) = v6 + 1;
  strcpy((char *)&s[12] + 3, *(const char **)(v3 + 8));
  return smb_send_message(a1, 162, s, v8 + 52);
}
