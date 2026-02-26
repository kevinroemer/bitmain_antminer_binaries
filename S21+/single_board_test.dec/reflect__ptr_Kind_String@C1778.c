// reflect.(*Kind).String
string __gostk reflect__ptr_Kind_String(unsigned int *k)
{
  int v1; // r10
  int v2; // r1
  int64 **v3; // r1
  signed int v4; // r0
  string *v5; // r2
  int64 i; // [sp+4h] [bp-1Ch] BYREF
  int64 i_4; // [sp+8h] [bp-18h] BYREF
  string v9; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int64 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &k == (unsigned int **)*v3 )
    {
      *v3 = &i;
    }
  }

  if ( !k )
  {
    runtime_panicwrap();
  }

  v4 = *k;
  if ( reflect_kindNames.len <= *k )
  {
    v9 = strconv_FormatInt(v4, 10);
    strcpy((char *)&i_4, "\x8F\x8B0");
    HIDWORD(i_4) = 4;
    return runtime_concatstring2(nullptr, (string)i_4, v9);
  }
  else
  {
    v5 = &reflect_kindNames.array[v4];
    return *v5;
  }
}
