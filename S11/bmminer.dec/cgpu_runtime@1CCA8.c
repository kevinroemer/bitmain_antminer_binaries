int __fastcall cgpu_runtime(int result, int a2)
{
  int v2; // r4
  _BYTE v3[8]; // [sp+0h] [bp-8h] BYREF

  if ( *(_DWORD *)(result + 368) )
  {
    v2 = result;
    cgtime(v3, a2);
    return tdiff(v3, v2 + 368);
  }

  return result;
}
