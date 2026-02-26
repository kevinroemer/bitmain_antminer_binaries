// reflect.(*MapIter).Key
reflect_Value __gostk reflect__ptr_MapIter_Key(reflect_MapIter *iter)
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
LABEL_xC20:
    ita._type = (internal_abi_Type *)&RTYPE_string;
    ita.data = &sMapiterKeyCall;
    runtime_gopanic(ita);
  }

  ptr = reflect_mapiterkey((runtime_hiter *)&iter->hiter);
  if ( !ptr )
  {
    it._type = (internal_abi_Type *)&RTYPE_string;
    it.data = &sMapiterKeyCall_0;
    runtime_gopanic(it);
    goto LABEL_xC20;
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
           (internal_abi_Type *)iter->m.typ_[1].Size_,
           v4 | *(_BYTE *)(iter->m.typ_[1].Size_ + 15) & 0x1Fu,
           ptr);
}
