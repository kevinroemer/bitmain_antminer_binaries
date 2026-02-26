int __fastcall ssl_fill_hello_random(int a1, int a2, _BYTE *a3, unsigned int a4, int a5)
{
  _BYTE *v5; // r5
  unsigned int v6; // r4
  time_t v7; // r0
  int result; // r0
  int **v9; // kr00_4
  _BYTE *v10; // r3
  int v11; // r2

  if ( a4 <= 3 )
  {
    return 0;
  }

  if ( a2 )
  {
    v5 = a3;
    v6 = a4;
    if ( ((*(_DWORD *)(a1 + 1264) >> 6) & 1) != 0 )
    {
      goto LABEL_x3E;
    }
  }
  else
  {
    v5 = a3;
    v6 = a4;
    if ( ((*(_DWORD *)(a1 + 1264) >> 5) & 1) != 0 )
    {
LABEL_x3E:
      v7 = time(nullptr);
      v5[3] = v7;
      *v5 = HIBYTE(v7);
      v5[1] = BYTE2(v7);
      v5[2] = BYTE1(v7);
      result = RAND_bytes(v5 + 4, v6 - 4);
      goto LABEL_x5C;
    }
  }

  result = RAND_bytes(a3, a4);

LABEL_x5C:
  if ( result <= 0 )
  {
    return result;
  }

  if ( v6 <= 8 )
  {
    return 0;
  }

  v9 = &tls12downgrade_ptr;
  if ( a5 == 1 )
  {
LABEL_x92:
    v10 = &v5[v6];
    v11 = (*v9)[1];
    *((_DWORD *)v10 - 2) = **v9;
    *((_DWORD *)v10 - 1) = v11;
    return result;
  }

  if ( a5 == 2 )
  {
    v9 = (int **)&tls11downgrade_ptr;
    goto LABEL_x92;
  }

  return result;
}
