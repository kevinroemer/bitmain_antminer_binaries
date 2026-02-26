int __fastcall hash_block(__int64 *a1, char *a2, size_t n)
{
  int v3; // r3
  size_t v5; // r10
  size_t v6; // r4
  int v7; // r3
  int v9; // r1
  unsigned __int8 *v10; // r3
  int v11; // r2
  int v12; // t1
  int v13; // r1
  __int64 v14; // r2
  unsigned int v15; // r6
  unsigned int i; // r11
  int v17; // r0
  unsigned __int8 *v18; // r1
  int v19; // r2
  int v20; // r4
  int v21; // r0
  unsigned int v22; // r3
  char *src; // [sp+4h] [bp-8h]

  v3 = *((_DWORD *)a1 + 3);
  v5 = n;
  src = a2;
  if ( !v3 )
  {
    goto LABEL_x6D4;
  }

  v6 = 32 - v3;
  if ( n < 32 - v3 )
  {
    v6 = n;
  }

  memcpy((char *)a1 + v3 + 80, a2, v6);
  v7 = v6 + *((_DWORD *)a1 + 3);
  *((_DWORD *)a1 + 3) = v7;
  if ( v7 > 31 )
  {
    v5 -= v6;
    src += v6;
    hash_step(*((int **)a1 + 2), (int)(a1 + 2), (unsigned int)(a1 + 10));
    v9 = 0;
    v10 = (unsigned __int8 *)(a1 + 6);
    v11 = 0;
    do
    {
      v12 = *v10++;
      ++v11;
      v13 = v9 + v10[31] + v12;
      *(v10 - 1) = v13;
      v9 = v13 >> 8;
    }
    while ( v11 != 32 );

    v14 = *a1;
    *((_DWORD *)a1 + 3) = 0;
    *a1 = v14 + 32;

LABEL_x6D4:
    if ( v5 > 31 )
    {
      v15 = (unsigned int)src;
      for ( i = v5; i > 31; i -= 32 )
      {
        hash_step(*((int **)a1 + 2), (int)(a1 + 2), v15);
        v17 = 0;
        v18 = (unsigned __int8 *)(a1 + 6);
        v19 = 0;
        do
        {
          v20 = *(unsigned __int8 *)(v15 + v19++);
          v21 = v17 + v20 + *v18;
          *v18++ = v21;
          v17 = v21 >> 8;
        }
        while ( v19 != 32 );

        v15 += 32;
        *a1 += 32;
      }

      v22 = (v5 - 32) & 0xFFFFFFE0;
      v5 &= 31u;
      src += v22 + 32;
    }

    if ( v5 )
    {
      *((_DWORD *)a1 + 3) = v5;
      memcpy(a1 + 10, src, v5);
    }
  }

  return 1;
}
