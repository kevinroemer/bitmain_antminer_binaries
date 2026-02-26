// reflect.typedslicecopy
int __gostk reflect_typedslicecopy(internal_abi_Type *elemType, runtime_slice dst, runtime_slice src)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( elemType->PtrBytes )
  {
    return runtime_typedslicecopy(elemType, dst.array, dst.len, src.array, src.len);
  }
  else
  {
    return runtime_slicecopy(dst.array, dst.len, src.array, src.len, elemType->Size_);
  }
}
