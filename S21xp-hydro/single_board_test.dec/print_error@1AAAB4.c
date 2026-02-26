int __fastcall print_error(int a1, int a2, int *a3)
{
  int v3; // r1
  int (__fastcall *v4)(int *, _DWORD *); // r3
  int result; // r0
  _DWORD v6[8]; // [sp+0h] [bp-20h] BYREF

  v3 = *a3;
  memset(&v6[2], 0, 24);
  v4 = *(int (__fastcall **)(int *, _DWORD *))(v3 + 8);
  v6[1] = a1;
  v6[0] = 5;
  result = (int)v4;
  if ( v4 )
  {
    if ( v4(a3, v6) )
    {
      return 0;
    }
    else
    {
      return -1;
    }
  }

  return result;
}
