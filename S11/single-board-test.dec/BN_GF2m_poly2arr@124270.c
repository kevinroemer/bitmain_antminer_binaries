int __fastcall BN_GF2m_poly2arr(int *a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r12
  int v5; // r6
  int v6; // r7
  int result; // r0
  int *v8; // r6
  int v9; // r5
  int v10; // t1
  unsigned int v11; // r4
  int v12; // r3
  bool v13; // zf

  v3 = a1[1];
  if ( !v3 )
  {
    return 0;
  }

  v4 = v3 - 1;
  if ( v3 - 1 < 0 )
  {
    result = 0;
  }
  else
  {
    v5 = *a1;
    v6 = 32 * v4;
    result = 0;
    v8 = (int *)(v5 + 4 * v3);
    do
    {
      v10 = *--v8;
      v9 = v10;
      if ( v10 )
      {
        v11 = -2147483648;
        v12 = 31;
        while ( 1 )
        {
          v13 = (v9 & v11) == 0;
          v11 >>= 1;
          if ( !v13 )
          {
            if ( result < a3 )
            {
              *(_DWORD *)(a2 + 4 * result) = v12 + v6;
            }

            ++result;
          }

          if ( v12-- == 0 )
          {
            break;
          }

          v9 = *v8;
        }
      }

      --v4;
      v6 -= 32;
    }
    while ( v4 != -1 );
  }

  if ( a3 > result )
  {
    *(_DWORD *)(a2 + 4 * result++) = -1;
  }

  return result;
}
