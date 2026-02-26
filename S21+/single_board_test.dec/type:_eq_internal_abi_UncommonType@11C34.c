// type:.eq.internal/abi.UncommonType
bool __gostk type__eq_internal_abi_UncommonType(internal_abi_UncommonType *p, internal_abi_UncommonType *q)
{
  return q->PkgPath == p->PkgPath && q->Mcount == p->Mcount && q->Xcount == p->Xcount && q->Moff == p->Moff;
}
