// cmpbody
void __gostk cmpbody()
{
  int v0; // r0
  int v1; // r1
  int *v2; // r2
  int *v3; // r3
  int *v4; // r7
  int v5; // r6
  unsigned int v6; // r6
  int v7; // r4
  int v8; // t1
  int v9; // t1
  int v10; // r4
  int v11; // t1
  int v12; // t1
  bool v13; // cc
  bool v14; // zf
  bool v15; // cc
  int v16; // r0

  if ( v3 == v2 )
  {
    goto LABEL_x758;
  }

  v5 = v0;
  if ( v1 < v0 )
  {
    v5 = v1;
  }

  if ( !v5 )
  {
LABEL_x758:
    v14 = v1 == v0;
    v15 = v1 <= v0;
    if ( v1 < v0 )
    {
      v0 = 1;
    }

    if ( !v15 )
    {
      v0 = -1;
    }

    if ( v14 )
    {
      v0 = 0;
    }

    *v4 = v0;
    return;
  }

  v13 = v5 < 4;
  v6 = (unsigned int)v2 + v5;
  if ( !v13 && ((unsigned __int8)v2 & 3) == 0 && ((unsigned __int8)v3 & 3) == 0 )
  {
    do
    {
      v8 = *v2++;
      v7 = v8;
      v9 = *v3++;
      if ( v9 != v7 )
      {
        --v2;
        --v3;
        goto LABEL_x740;
      }
    }
    while ( (int *)(v6 & 0xFFFFFFFC) != v2 );

    if ( (int *)v6 != v2 )
    {
      goto LABEL_x740;
    }

    goto LABEL_x758;
  }

LABEL_x740:
  while ( 1 )
  {
    v11 = *(unsigned __int8 *)v2;
    v2 = (int *)((char *)v2 + 1);
    v10 = v11;
    v12 = *(unsigned __int8 *)v3;
    v3 = (int *)((char *)v3 + 1);
    v13 = v12 < v10;
    if ( v12 != v10 )
    {
      break;
    }

    if ( (int *)v6 == v2 )
    {
      goto LABEL_x758;
    }
  }

  if ( v13 )
  {
    v16 = 1;
  }
  else
  {
    v16 = -1;
  }

  *v4 = v16;
}
