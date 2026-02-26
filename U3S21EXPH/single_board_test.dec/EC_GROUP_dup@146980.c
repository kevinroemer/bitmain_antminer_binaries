int *__fastcall EC_GROUP_dup(int *a1)
{
  int *v2; // r0
  int *v3; // r4
  int *v4; // r0

  if ( !a1 )
  {
    return nullptr;
  }

  v2 = EC_GROUP_new(*a1);
  v3 = v2;
  if ( !v2 )
  {
    return nullptr;
  }

  if ( !EC_GROUP_copy(v2, (int)a1) )
  {
    v4 = v3;
    v3 = nullptr;
    EC_GROUP_free(v4);
  }

  return v3;
}
