// countbytebody
void __gostk countbytebody()
{
  unsigned __int8 *v0; // r0
  int v1; // r1
  int v2; // r2
  _DWORD *v3; // r7
  int v4; // r8
  unsigned __int8 *v5; // r1
  int v6; // t1

  v4 = 0;
  if ( v1 )
  {
    v5 = &v0[v1];
    do
    {
      v6 = *v0++;
      if ( v2 == v6 )
      {
        ++v4;
      }
    }
    while ( v5 != v0 );
  }

  *v3 = v4;
}
