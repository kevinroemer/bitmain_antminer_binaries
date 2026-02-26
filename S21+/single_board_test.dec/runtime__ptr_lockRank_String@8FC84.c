// runtime.(*lockRank).String
string __gostk runtime__ptr_lockRank_String(int *rank)
{
  int v1; // r10
  int v2; // r1
  int ***v3; // r1
  signed __int32 v4; // r0
  __int32 len; // r1
  char *str; // r0
  string *v7; // r2
  char v8; // [sp+0h] [bp+0h] BYREF
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ****)(v1 + 16);
  if ( v3 )
  {
    if ( &rank == *v3 )
    {
      *v3 = (int **)&v8;
    }
  }

  if ( !rank )
  {
    runtime_panicwrap();
  }

  v4 = *rank;
  if ( *rank )
  {
    if ( v4 == 1000 )
    {
      len = 4;
      str = "LEAF";
    }

    else if ( v4 >= 0 && runtime_lockNames.len > v4 )
    {
      v7 = &runtime_lockNames.array[v4];
      str = (char *)v7->str;
      len = v7->len;
    }
    else
    {
      len = 8;
      str = "BAD RANK";
    }
  }
  else
  {
    len = 7;
    str = "UNKNOWN";
  }

  result.str = (uint8 *)str;
  result.len = len;
  return result;
}
