int __fastcall conf_value_LHASH_COMP(const char **a1, const char **a2)
{
  const char *v4; // r0
  const char *v5; // r1
  int result; // r0
  const char *v7; // r0
  const char *v8; // r1

  v4 = *a1;
  v5 = *a2;
  if ( v4 == v5 || (result = sub_4B648(v4, v5)) == 0 )
  {
    v7 = a1[1];
    if ( v7 )
    {
      v8 = a2[1];
      if ( v8 )
      {
        return sub_4B644(v7, v8);
      }
      else
      {
        return 1;
      }
    }

    else if ( a2[1] )
    {
      return -1;
    }
    else
    {
      return 0;
    }
  }

  return result;
}
