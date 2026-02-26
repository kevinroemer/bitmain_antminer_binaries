// internal/abi.(*Type).Len
int __gostk internal_abi__ptr_Type_Len(internal_abi_Type *t)
{
  if ( (t->Kind_ & 0x1F) == 17 )
  {
    return t[1].Hash;
  }
  else
  {
    return 0;
  }
}
