int __fastcall ssl3_do_compress(int a1)
{
  _DWORD *v1; // r4
  int v2; // r2
  int v3; // r3
  int result; // r0

  v1 = *(_DWORD **)(a1 + 88);
  v3 = COMP_compress_block(*(_DWORD *)(a1 + 148), v1[79], 17408, v1[80], v1[77]);
  if ( v3 < 0 )
  {
    result = 0;
  }
  else
  {
    v2 = v1[79];
    result = 1;
    v1[77] = v3;
  }

  if ( v3 >= 0 )
  {
    v1[80] = v2;
  }

  return result;
}
