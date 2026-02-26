// runtime.itabsinit
void __gostk runtime_itabsinit()
{
  int v0; // r10
  int v1; // r1
  int v2; // r1
  int v3; // r0
  int i; // r2
  int v5; // r3
  int v6; // r4
  int v7; // r3
  int v8; // r5
  int *v9; // [sp+8h] [bp-1Ch]
  int v10; // [sp+Ch] [bp-18h]
  int v11; // [sp+14h] [bp-10h]
  int v12; // [sp+18h] [bp-Ch]
  int v13; // [sp+1Ch] [bp-8h]
  int v14; // [sp+20h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_itabLock);
  internal_runtime_atomic_Loadp();
  if ( v9 )
  {
    v2 = *v9;
    v3 = v9[1];
  }
  else
  {
    v3 = 0;
    v2 = 0;
  }

  v10 = v3;
  v13 = v2;
  for ( i = 0; v3 > i; ++i )
  {
    v12 = i;
    v5 = *(_DWORD *)(v2 + 4 * i);
    v6 = *(_DWORD *)(v5 + 188);
    v14 = v6;
    v7 = *(_DWORD *)(v5 + 192);
    v11 = v7;
    v8 = 0;
    while ( v8 < v7 )
    {
      runtime_itabAdd(*(internal_abi_ITab **)(v6 + 4 * v8++));
      v3 = v10;
      v2 = v13;
      i = v12;
      v7 = v11;
      v6 = v14;
    }
  }

  runtime_unlock2(&runtime_itabLock);
}
