size_t __fastcall smtp_get_message(int a1, const char **a2)
{
  int v3; // r3
  const char *v4; // r4
  bool v5; // zf
  const char *v6; // r3
  int v7; // r2
  int v8; // t1
  bool v9; // zf
  size_t result; // r0
  const char *v11; // r2
  int v12; // r3
  int v13; // t1
  bool v14; // zf

  v3 = *(unsigned __int8 *)(a1 + 4);
  v4 = (const char *)(a1 + 4);
  v5 = v3 == 32;
  if ( v3 != 32 )
  {
    v5 = v3 == 9;
  }

  if ( v5 )
  {
    v6 = (const char *)(a1 + 5);
    do
    {
      v4 = v6;
      v8 = *(unsigned __int8 *)v6++;
      v7 = v8;
      v9 = v8 == 32;
      if ( v8 != 32 )
      {
        v9 = v7 == 9;
      }
    }
    while ( v9 );
  }

  result = strlen(v4);
  v11 = &v4[result];
  if ( result )
  {
    while ( 1 )
    {
      v13 = *(unsigned __int8 *)--v11;
      v12 = v13;
      v14 = v13 == 10;
      if ( v13 != 10 )
      {
        v14 = v12 == 13;
      }

      if ( !v14 && v12 != 32 && v12 != 9 )
      {
        break;
      }

      if ( !--result )
      {
        goto LABEL_xCFC;
      }
    }

    v4[result] = 0;
    *a2 = v4;
  }
  else
  {
LABEL_xCFC:
    *a2 = v4;
  }

  return result;
}
