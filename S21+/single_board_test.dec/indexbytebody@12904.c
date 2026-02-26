// indexbytebody
void __gostk indexbytebody()
{
  unsigned __int8 *v0; // r0
  int v1; // r1
  int v2; // r2
  _DWORD *v3; // r5
  unsigned __int8 *v4; // r4
  unsigned __int8 *v5; // r1
  int v6; // t1

  v4 = v0;
  v5 = &v0[v1];
  while ( v5 != v0 )
  {
    v6 = *v0++;
    if ( v6 == v2 )
    {
      *v3 = v0 - 1 - v4;
      return;
    }
  }

  *v3 = -1;
}
