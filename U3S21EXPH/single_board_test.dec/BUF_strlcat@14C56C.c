_BYTE *__fastcall BUF_strlcat(char *a1, const char *a2, unsigned int a3)
{
  char *v3; // r4
  int v4; // r7
  char *v5; // r3
  int v6; // r8
  char v8; // r5
  char *v9; // r0
  const char *v10; // r6
  char *v11; // r3
  int v12; // t1

  v3 = a1;
  if ( !a3 )
  {
    v4 = 0;

LABEL_x592:
    v6 = 0;
    return (_BYTE *)(sub_4B2A4(a2) + v6 + v4);
  }

  v4 = (unsigned __int8)*a1;
  if ( *a1 )
  {
    v5 = a1 + 1;
    v4 = 0;
    do
    {
      --a3;
      v3 = v5;
      ++v4;
      ++v5;
      if ( !a3 )
      {
        goto LABEL_x592;
      }
    }
    while ( *v3 );
  }

  if ( a3 > 1 )
  {
    v8 = *a2;
    v6 = *(unsigned __int8 *)a2;
    if ( *a2 )
    {
      v9 = v3;
      v10 = a2 + 1;
      v11 = v3;
      do
      {
        --a3;
        *v11++ = v8;
        a2 = v10;
        v3 = v11;
        v6 = v11 - v9;
        if ( a3 == 1 )
        {
          break;
        }

        v12 = *(unsigned __int8 *)v10++;
        v8 = v12;
      }
      while ( v12 );
    }
  }
  else
  {
    v6 = 0;
  }

  *v3 = 0;
  return (_BYTE *)(sub_4B2A4(a2) + v6 + v4);
}
