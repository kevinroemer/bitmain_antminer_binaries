// reflect.(*structType).Field
reflect_StructField_0 __gostk reflect__ptr_structType_Field(reflect_structType *t, int i)
{
  int v2; // r10
  int v3; // r1
  internal_abi_StructField *array; // r1
  internal_abi_Type *Typ; // r5
  internal_abi_ITab *v6; // r6
  int v7; // r0
  internal_abi_StructField *v8; // r1
  interface__0 n; // [sp+4h] [bp-18h]
  reflect_StructTag v10; // [sp+8h] [bp-14h]
  _1_int *p__1_int; // [sp+8h] [bp-14h]
  internal_abi_StructField *p; // [sp+14h] [bp-8h]
  internal_abi_StructField *v13; // [sp+18h] [bp-4h]
  reflect_StructField_0 f; // [sp+28h] [bp+Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, reflect_StructField_0 *))loc_8EC9C)(0, &f);
  if ( i < 0 || i >= t->StructType.Fields.len )
  {
    n._type = (internal_abi_Type *)&RTYPE_string;
    n.data = "#@1";
    runtime_gopanic(n);
  }

  array = t->StructType.Fields.array;
  p = &array[i];
  Typ = p->Typ;
  if ( Typ )
  {
    v6 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }
  else
  {
    v6 = nullptr;
    Typ = nullptr;
  }

  v13 = t->StructType.Fields.array;
  f.Type.tab = v6;
  f.Type.data = Typ;
  f.Name = internal_abi_Name_Name(array[i].Name);
  v7 = i;
  v8 = v13;
  f.Anonymous = (*v13[i].Name.Bytes & 8) != 0;
  if ( (*v13[i].Name.Bytes & 1) == 0 )
  {
    f.PkgPath = internal_abi_Name_Name(t->StructType.PkgPath);
    v7 = i;
    v8 = v13;
  }

  v10 = internal_abi_Name_Tag(v8[v7].Name);
  if ( v10.len )
  {
    f.Tag = v10;
  }

  f.Offset = p->Offset;
  p__1_int = (_1_int *)runtime_newobject((internal_abi_Type *)&RTYPE__1_int);
  (*p__1_int)[0] = i;
  f.Index.array = (signed __int32 *)p__1_int;
  f.Index.len = 1;
  f.Index.cap = 1;
  return f;
}
