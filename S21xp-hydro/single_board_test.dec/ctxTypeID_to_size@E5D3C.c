int __cdecl ctxTypeID_to_size(int ctxTypeID)
{
  if ( ctxTypeID == 1 )
  {
    return LZ4_sizeofState();
  }

  if ( ctxTypeID == 2 )
  {
    return LZ4_sizeofStateHC();
  }

  return 0;
}
