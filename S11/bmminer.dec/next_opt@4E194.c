int __fastcall next_opt(int a1, unsigned int *a2, int *a3)
{
  unsigned int v3; // r3
  int v7; // r0
  int *v8; // r2
  int result; // r0
  int v10; // r5
  int v11; // r2
  bool v12; // zf
  int v13; // r3
  int v14; // t1

  v3 = *a2;
  if ( opt_count <= *a2 )
  {
    return 0;
  }

  while ( 1 )
  {
    v7 = a1;
    v8 = (int *)(opt_table + 28 * v3);
    if ( v8[1] != 8 )
    {
      break;
    }

LABEL_x1DA:
    *a2 = ++v3;
    if ( opt_count <= v3 )
    {
      return 0;
    }
  }

  if ( a1 )
  {
    result = next_name(a1, a3);
    a1 = result;
    if ( result )
    {
      return result;
    }

    v3 = *a2;
    goto LABEL_x1DA;
  }

  v10 = *v8;
  v11 = *v8;
  while ( 1 )
  {
    v14 = *(unsigned __int8 *)++v11;
    v13 = v14;
    if ( (v14 & 0xDF) == 0 )
    {
      break;
    }

    v12 = v13 == 61;
    if ( v13 != 61 )
    {
      v12 = v13 == 124;
    }

    if ( v12 )
    {
      break;
    }

    ++v7;
  }

  *a3 = v7;
  return v10 + 1;
}
