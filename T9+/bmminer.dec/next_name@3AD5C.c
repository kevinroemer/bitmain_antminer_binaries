const char *__fastcall next_name(const char *names, unsigned int *len)
{
  int v2; // r3
  const char *v3; // r0
  bool v4; // zf
  unsigned int v5; // r2
  int v6; // r4
  const char *v7; // r4
  int v8; // r3
  int v9; // t1
  const char *result; // r0

  v2 = (unsigned __int8)names[*len];
  v3 = &names[*len];
  v4 = v2 == 32;
  if ( v2 != 32 )
  {
    v4 = v2 == 61;
  }

  if ( v4 )
  {
    return nullptr;
  }

  v5 = 0;
  if ( !v2 )
  {
    return nullptr;
  }

  v6 = *((unsigned __int8 *)v3 + 2);
  result = v3 + 2;
  if ( v6 )
  {
    if ( v6 != 124 && v6 != 61 && v6 != 32 )
    {
      v7 = result;
      do
      {
        v9 = *(unsigned __int8 *)++v7;
        v8 = v9;
        ++v5;
      }
      while ( v9 && v8 != 124 && v8 != 61 && v8 != 32 );
    }
  }
  else
  {
    v5 = 0;
  }

  *len = v5;
  return result;
}
