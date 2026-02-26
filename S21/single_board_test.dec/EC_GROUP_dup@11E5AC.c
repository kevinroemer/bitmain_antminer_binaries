int __fastcall EC_GROUP_dup(int **a1)
{
  int **v2; // r0
  int v3; // r5
  int v4; // r4
  int result; // r0

  if ( !a1 )
  {
    return 0;
  }

  v2 = EC_GROUP_new(*a1);
  v3 = (int)v2;
  if ( !v2 )
  {
    return 0;
  }

  v4 = EC_GROUP_copy(v2, (int)a1);
  result = v3;
  if ( !v4 )
  {
    EC_GROUP_free(v3);
    return 0;
  }

  return result;
}
