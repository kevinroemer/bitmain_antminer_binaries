int __fastcall sha3_update(int a1, char *a2, size_t a3)
{
  char *v3; // r7
  _DWORD *v4; // r4
  size_t v5; // r5
  int v6; // r0
  size_t v7; // r6
  size_t v8; // r9
  int v9; // r8
  size_t v10; // r1

  if ( !a3 )
  {
    return 1;
  }

  v3 = a2;
  v4 = *(_DWORD **)(a1 + 12);
  v5 = a3;
  v6 = v4[52];
  v7 = v4[50];
  if ( !v6 )
  {
    if ( v7 > a3 )
    {
      v10 = v4[52];
      goto LABEL_x1C4;
    }

LABEL_x1E2:
    v9 = SHA3_absorb(v4, v3, v5, v7);

LABEL_x1B8:
    v10 = v5 - v9;
    v5 = v9;
    if ( !v9 )
    {
      return 1;
    }

LABEL_x1C4:
    memcpy(v4 + 53, &v3[v10], v5);
    v4[52] = v5;
    return 1;
  }

  v8 = v7 - v6;
  if ( a3 >= v7 - v6 )
  {
    memcpy((char *)v4 + v6 + 212, a2, v7 - v6);
    SHA3_absorb(v4, v4 + 53, v7, v7);
    v3 += v8;
    v4[52] = 0;
    v5 -= v8;
    v9 = v5;
    if ( v7 > v5 )
    {
      goto LABEL_x1B8;
    }

    goto LABEL_x1E2;
  }

  memcpy((char *)v4 + v6 + 212, a2, a3);
  v4[52] += v5;
  return 1;
}
