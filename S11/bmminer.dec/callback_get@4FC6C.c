int __fastcall callback_get(_DWORD *a1)
{
  unsigned int v1; // r3
  int result; // r0
  int (__fastcall *v4)(_DWORD *, int, _DWORD); // r3
  int v5; // r0
  int v6; // r3

  v1 = a1[257];
  if ( v1 >= a1[256] )
  {
    v4 = (int (__fastcall *)(_DWORD *, int, _DWORD))a1[258];
    a1[257] = 0;
    v5 = v4(a1, 1024, a1[259]);
    a1[256] = v5;
    if ( (unsigned int)(v5 - 1) > 4294967293 )
    {
      return -1;
    }
    else
    {
      v6 = a1[257];
      result = *((unsigned __int8 *)a1 + v6);
      a1[257] = v6 + 1;
    }
  }
  else
  {
    result = *((unsigned __int8 *)a1 + v1);
    a1[257] = v1 + 1;
  }

  return result;
}
