// internal/abi.(*PtrType).Len
int __gostk internal_abi__ptr_PtrType_Len(internal_abi_PtrType *t)
{
  if ( (t->Type.Kind_ & 0x1F) == 17 )
  {
    return t[1].Type.PtrBytes;
  }
  else
  {
    return 0;
  }
}
