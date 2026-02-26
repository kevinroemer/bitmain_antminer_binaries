// internal/abi.(*PtrType).Kind
unsigned __int8 __gostk internal_abi__ptr_PtrType_Kind(internal_abi_PtrType *t)
{
  return t->Type.Kind_ & 0x1F;
}
