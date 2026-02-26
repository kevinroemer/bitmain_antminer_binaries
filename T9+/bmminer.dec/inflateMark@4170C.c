int __fastcall inflateMark(int a1)
{
  int *v1; // r3
  _DWORD *v2; // r1
  int v3; // r2
  int v4; // r0
  bool v5; // zf
  int v6; // r0
  bool v7; // zf

  if ( !a1 )
  {
    return -65536;
  }

  v1 = *(int **)(a1 + 28);
  if ( !v1 )
  {
    return -65536;
  }

  v2 = v1 + 1776;
  v3 = *v1;
  v4 = v1[1777];
  v5 = *v1 == 15;
  if ( *v1 == 15 )
  {
    v1 = (int *)v1[16];
  }

  v6 = v4 << 16;
  if ( !v5 )
  {
    v7 = v3 == 24;
    if ( v3 == 24 )
    {
      v3 = v2[2];
    }
    else
    {
      v1 = nullptr;
    }

    if ( v7 )
    {
      v1 = (int *)(v3 - v1[16]);
    }
  }

  return (int)v1 + v6;
}
