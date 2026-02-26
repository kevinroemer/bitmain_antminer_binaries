// type:.eq.[2]interface {}
bool __gostk type__eq__2_interface_(interface__0 (*p)[2], interface__0 (*q)[2])
{
  int v2; // r10
  int v3; // r1
  interface__0 *v4; // r0
  interface__0 *v5; // r1
  int v6; // r2
  bool v7; // nf
  bool v8; // vf
  internal_abi_Type *type; // r3
  int v10; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (interface__0 *)p;
  v5 = (interface__0 *)q;
  v6 = 0;
  while ( 1 )
  {
    v8 = __OFSUB__(v6, 2);
    v7 = v6 - 2 < 0;
    if ( v6 >= 2 )
    {
      break;
    }

    type = v4[v6]._type;
    if ( type != v5[v6]._type )
    {
      v8 = __OFSUB__(v6, 2);
      v7 = v6 - 2 < 0;
      return v7 == v8;
    }

    v10 = v6;
    if ( !runtime_efaceeq(type, v4[v6].data, v5[v6].data) )
    {
      v8 = __OFSUB__(v10, 2);
      v7 = v10 - 2 < 0;
      return v7 == v8;
    }

    v6 = v10 + 1;
    v4 = (interface__0 *)p;
    v5 = (interface__0 *)q;
  }

  return v7 == v8;
}
