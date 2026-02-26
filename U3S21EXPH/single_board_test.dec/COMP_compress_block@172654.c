int __fastcall COMP_compress_block(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int (__fastcall *v6)(_DWORD *); // r5
  int result; // r0
  int v8; // r3

  v6 = *(int (__fastcall **)(_DWORD *))(*a1 + 16);
  if ( !v6 )
  {
    return -1;
  }

  result = v6(a1);
  if ( result > 0 )
  {
    v8 = a1[2] + result;
    a1[1] += a5;
    a1[2] = v8;
  }

  return result;
}
