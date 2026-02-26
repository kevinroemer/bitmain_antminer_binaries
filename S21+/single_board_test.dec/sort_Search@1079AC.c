// sort.Search
int __gostk sort_Search(int n, funcint_bool f)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  char v6; // [sp+8h] [bp-10h]
  int v7; // [sp+Ch] [bp-Ch]
  int i; // [sp+10h] [bp-8h]
  unsigned int h; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  while ( n > v4 )
  {
    i = v4;
    v7 = n;
    h = (unsigned int)(v4 + n) >> 1;
    ((void (*)(void))*f)();
    if ( v6 )
    {
      n = h;
      v4 = i;
    }
    else
    {
      v4 = h + 1;
      n = v7;
    }
  }

  return v4;
}
