void **__fastcall ec_GF2m_simple_group_copy(int a1, int a2)
{
  void **result; // r0
  int v5; // r3
  int v6; // r2
  int v7; // r1
  int v8; // r3
  int v9; // r1
  _BOOL4 v10; // r0
  int v11; // r3
  int v12; // r1
  int v13; // r3
  int v14; // r1
  int v16; // r3
  int v17; // r2
  int v18; // r3
  int v19; // r2

  result = BN_copy((void **)(a1 + 72), (void **)(a2 + 72));
  if ( result )
  {
    result = BN_copy((void **)(a1 + 116), (void **)(a2 + 116));
    if ( result )
    {
      result = BN_copy((void **)(a1 + 136), (void **)(a2 + 136));
      if ( result )
      {
        v5 = *(_DWORD *)(a2 + 92);
        v6 = *(_DWORD *)(a1 + 124);
        *(_DWORD *)(a1 + 92) = v5;
        v7 = v5 + 62;
        v8 = v5 + 31;
        if ( v8 >= 0 )
        {
          v7 = v8;
        }

        v9 = v7 >> 5;
        *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
        *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
        *(_DWORD *)(a1 + 108) = *(_DWORD *)(a2 + 108);
        *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 112);
        if ( v9 > v6 )
        {
          v10 = bn_expand2(a1 + 116, v9) == 0;
        }
        else
        {
          v10 = a1 == -116;
        }

        if ( v10 )
        {
          return nullptr;
        }

        v11 = *(_DWORD *)(a1 + 92);
        v12 = v11 + 62;
        v13 = v11 + 31;
        if ( v13 >= 0 )
        {
          v12 = v13;
        }

        v14 = v12 >> 5;
        if ( v14 > *(_DWORD *)(a1 + 144) ? bn_expand2(a1 + 136, v14) == 0 : a1 == -136 )
        {
          return nullptr;
        }
        else
        {
          v16 = *(_DWORD *)(a1 + 120);
          if ( v16 < *(_DWORD *)(a1 + 124) )
          {
            v17 = *(_DWORD *)(a1 + 116) + 4 * (v16 - 1);
            do
            {
              *(_DWORD *)(v17 + 4) = 0;
              v17 += 4;
              ++v16;
            }
            while ( *(_DWORD *)(a1 + 124) > v16 );
          }

          v18 = *(_DWORD *)(a1 + 140);
          if ( v18 < *(_DWORD *)(a1 + 144) )
          {
            v19 = *(_DWORD *)(a1 + 136) + 4 * (v18 - 1);
            do
            {
              *(_DWORD *)(v19 + 4) = 0;
              v19 += 4;
              ++v18;
            }
            while ( *(_DWORD *)(a1 + 144) > v18 );
          }

          return (void **)1;
        }
      }
    }
  }

  return result;
}
