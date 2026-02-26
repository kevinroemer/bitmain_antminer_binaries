// internal/abi.(*FuncType).Len
int __gostk internal_abi__ptr_FuncType_Len(internal_abi_FuncType *t)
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
