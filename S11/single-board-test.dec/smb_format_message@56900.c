__pid_t __fastcall smb_format_message(_WORD *a1, void *s, char a3, __int16 a4)
{
  int v8; // r6
  __pid_t result; // r0

  v8 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  memset(s, 0, 36u);
  *((_BYTE *)s + 8) = a3;
  *((_DWORD *)s + 1) = 1112364031;
  *((_BYTE *)s + 13) = 24;
  *((_BYTE *)s + 14) = 65;
  *((_BYTE *)s + 15) = 0;
  *((_WORD *)s + 1) = ((a4 + 32) << 8) | ((unsigned __int16)(a4 + 32) >> 8);
  *((_WORD *)s + 16) = a1[492];
  *((_WORD *)s + 14) = *(_WORD *)(v8 + 12);
  result = getpid();
  *((_WORD *)s + 15) = result;
  *((_WORD *)s + 8) = HIWORD(result);
  return result;
}
