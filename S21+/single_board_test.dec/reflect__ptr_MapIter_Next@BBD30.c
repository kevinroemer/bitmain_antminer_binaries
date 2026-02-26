// reflect.(*MapIter).Next
bool __gostk reflect__ptr_MapIter_Next(reflect_MapIter *iter)
{
  int v1; // r10
  int v2; // r1
  reflect_flag flag; // r1
  internal_abi_MapType *typ; // r2
  runtime_hmap *ptr; // r0
  interface__0 e; // [sp+4h] [bp-10h]
  interface__0 ea; // [sp+4h] [bp-10h]
  interface__0 eb; // [sp+4h] [bp-10h]
  runtime_hiter *p_hiter; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  flag = iter->m.flag;
  if ( !flag )
  {
LABEL_xE10:
    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = &sMapiterNextCal_0;
    runtime_gopanic(eb);
  }

  p_hiter = (runtime_hiter *)&iter->hiter;
  if ( iter->hiter.t )
  {
    if ( reflect_mapiterkey((runtime_hiter *)&iter->hiter) )
    {
      reflect_mapiternext(p_hiter);
      return reflect_mapiterkey(p_hiter) != nullptr;
    }

    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "8o1";
    runtime_gopanic(e);
    goto LABEL_xDFC;
  }

  typ = (internal_abi_MapType *)iter->m.typ_;
  if ( iter->m.typ_->Size_ != 4 || !typ->Type.PtrBytes )
  {
LABEL_xDFC:
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sCanTCallPointe;
    runtime_gopanic(ea);
    goto LABEL_xE10;
  }

  ptr = (runtime_hmap *)iter->m.ptr;
  if ( (flag & 0x80) != 0 )
  {
    ptr = (runtime_hmap *)ptr->count;
  }

  reflect_mapiterinit(typ, ptr, (runtime_hiter *)&iter->hiter);
  return reflect_mapiterkey(p_hiter) != nullptr;
}
