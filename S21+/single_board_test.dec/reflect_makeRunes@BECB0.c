// reflect.makeRunes
// local variable allocation has failed, the output may be wrong!
reflect_Value __gostk reflect_makeRunes(unsigned int f, _slice_int32 v, reflect_Type_0 t)
{
  int v3; // r10
  int v4; // r1
  int typ; // [sp+4h] [bp-24h]
  __int128 typ_4; // [sp+8h] [bp-20h] OVERLAPPED
  reflect_Value v_4; // [sp+10h] [bp-18h]
  reflect_flag flag; // [sp+1Ch] [bp-Ch]
  internal_abi_Type *v9; // [sp+20h] [bp-8h]
  unsafe_Pointer ptr; // [sp+24h] [bp-4h]
  reflect_Value result; // [sp+44h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  *(reflect_Value *)((char *)&typ_4 + 4) = reflect_New(t);
  typ = DWORD1(typ_4);
  *(_QWORD *)&typ_4 = *((_QWORD *)&typ_4 + 1);
  v_4 = reflect_Value_Elem(*(reflect_Value *)((char *)&typ_4 - 4));
  v9 = v_4.typ_;
  ptr = v_4.ptr;
  flag = v_4.flag;
  reflect_Value_setRunes(v_4, v);
  result.typ_ = v9;
  result.ptr = ptr;
  result.flag = flag & 0xFFFFFEFF | f;
  return result;
}
