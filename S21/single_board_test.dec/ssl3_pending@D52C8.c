int __fastcall ssl3_pending(_DWORD *a1)
{
  int v2; // r5
  int v3; // r0
  _DWORD *v4; // r3
  int v5; // r2
  int v6; // r1
  int v8; // r0
  int v9; // [sp+4h] [bp-14h] BYREF

  if ( a1[406] == 241 )
  {
    return 0;
  }

  v2 = *(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8;
  if ( v2 )
  {
    v2 = 0;
    v9 = pqueue_iterator(*(_DWORD *)(a1[974] + 48));
    while ( 1 )
    {
      v8 = pqueue_next(&v9);
      if ( !v8 )
      {
        break;
      }

      v2 += *(_DWORD *)(*(_DWORD *)(v8 + 8) + 36);
    }
  }

  v3 = a1[407];
  if ( v3 )
  {
    if ( a1[575] == 23 )
    {
      v4 = a1;
      v5 = 0;
      do
      {
        v6 = v4[576];
        ++v5;
        v4 += 12;
        v2 += v6;
      }
      while ( v5 != v3 && v4[575] == 23 );
    }
  }

  return v2;
}
