// reflect.(*MapIter).Value
reflect_Value __gostk reflect__ptr_MapIter_Value(reflect_MapIter *iter)
{
  int v1; // r10
  int v2; // r1
  void *ptr; // r0
  int v4; // r2
  interface__0 it; // [sp+4h] [bp-18h]
  interface__0 ita; // [sp+4h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !iter->hiter.t )
  {
LABEL_xCFC:
    ita._type = (internal_abi_Type *)&RTYPE_string;
    ita.data = "~.1";
    runtime_gopanic(ita);
  }

  ptr = reflect_mapiterelem((runtime_hiter *)&iter->hiter);
  if ( !ptr )
  {
    it._type = (internal_abi_Type *)&RTYPE_string;
    it.data = "7t1";
    runtime_gopanic(it);
    goto LABEL_xCFC;
  }

  if ( (iter->m.flag & 0x60) != 0 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 0;
  }

  return reflect_copyVal(
           (internal_abi_Type *)iter->m.typ_[1].PtrBytes,
           v4 | *(_BYTE *)(iter->m.typ_[1].PtrBytes + 15) & 0x1Fu,
           ptr);
}
