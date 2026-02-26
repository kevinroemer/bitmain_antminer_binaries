// reflect.(*ValueError).Error
string __gostk reflect__ptr_ValueError_Error(reflect_ValueError *e)
{
  int v1; // r10
  int v2; // r1
  reflect_ValueError *v3; // r0
  reflect_Kind Kind; // r1
  string *v5; // r3
  string a3; // kr00_8
  int64 i_4; // [sp+8h] [bp-50h]
  int64 i_4a; // [sp+8h] [bp-50h]
  string a1; // [sp+10h] [bp-48h]
  string a2; // [sp+18h] [bp-40h]
  string a4; // [sp+28h] [bp-30h]
  runtime_tmpBuf buf; // [sp+38h] [bp-20h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = e;
  Kind = e->Kind;
  if ( Kind )
  {
    if ( reflect_kindNames.len <= Kind )
    {
      a1 = strconv_FormatInt((int)Kind, 10);
      a3 = runtime_concatstring2((runtime_tmpBuf *)buf, (string)(*(unsigned int *)"\x8F\x8B0" | 0x400000000LL), a1);
      v3 = e;
    }
    else
    {
      v5 = &reflect_kindNames.array[Kind];
      a3 = *v5;
    }

    LODWORD(i_4) = "reflect: call of ";
    HIDWORD(i_4) = 17;
    a4.str = (uint8 *)" Value";
    a4.len = 6;
    return runtime_concatstring5(
             nullptr,
             (string)i_4,
             v3->Method,
             (string)(*(unsigned int *)"s\x8B0" | 0x400000000LL),
             a3,
             a4);
  }
  else
  {
    LODWORD(i_4a) = "reflect: call of ";
    HIDWORD(i_4a) = 17;
    a2.str = (uint8 *)" on zero Value";
    a2.len = 14;
    return runtime_concatstring3(nullptr, (string)i_4a, e->Method, a2);
  }
}
