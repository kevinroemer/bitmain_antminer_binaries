int __fastcall BN_num_bits(_DWORD *a1)
{
  int v1; // r3
  int v2; // r3
  int v3; // r1
  unsigned int v4; // r2
  _UNKNOWN **v5; // r3
  bool v6; // zf
  char *v7; // r2
  int v8; // r0
  bool v10; // zf
  _DWORD *v11; // r0

  v1 = a1[1];
  if ( !v1 )
  {
    return 0;
  }

  v2 = v1 - 1;
  v3 = 8 * v2;
  v4 = *(_DWORD *)(*a1 + 4 * v2);
  v5 = (_UNKNOWN **)HIWORD(v4);
  if ( HIWORD(v4) )
  {
    v10 = (v4 & 0xFF000000) == 0;
    if ( (v4 & 0xFF000000) != 0 )
    {
      v5 = &const_one_8200;
    }
    else
    {
      v4 = (unsigned int)&const_one_8200;
    }

    if ( v10 )
    {
      a1 = (_DWORD *)*((unsigned __int8 *)v5 + v4 + 20);
    }
    else
    {
      v4 = (unsigned int)v5 + HIBYTE(v4);
    }

    if ( v10 )
    {
      v11 = a1 + 4;
    }
    else
    {
      v11 = (_DWORD *)*(unsigned __int8 *)(v4 + 20);
    }

    if ( !v10 )
    {
      v11 += 6;
    }

    return (int)&v11[v3];
  }
  else
  {
    v6 = (v4 & 0xFF00) == 0;
    if ( (v4 & 0xFF00) != 0 )
    {
      v7 = (char *)&const_one_8200 + (v4 >> 8);
    }
    else
    {
      v7 = (char *)&const_one_8200 + v4;
    }

    if ( v6 )
    {
      v8 = (unsigned __int8)v7[20];
    }
    else
    {
      v8 = (unsigned __int8)v7[20] + 8;
    }

    return v3 * 4 + v8;
  }
}
