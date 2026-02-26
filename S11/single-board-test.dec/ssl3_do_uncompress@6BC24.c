int __fastcall ssl3_do_uncompress(int a1)
{
  _DWORD *v1; // r4
  int v2; // r2
  int v3; // r3
  int result; // r0

  v1 = *(_DWORD **)(a1 + 88);
  v3 = COMP_expand_block(*(_DWORD *)(a1 + 136), v1[72], 16384, v1[70], v1[68]);
  if ( v3 < 0 )
  {
    result = 0;
  }
  else
  {
    v2 = v1[72];
    result = 1;
    v1[68] = v3;
  }

  if ( v3 >= 0 )
  {
    v1[70] = v2;
  }

  return result;
}
