// runtime.slicecopy
int __gostk runtime_slicecopy(void *toPtr, int toLen, void *fromPtr, int fromLen, uintptr width)
{
  int v5; // r10
  int v6; // r1
  int v7; // r1
  int n_0; // [sp+10h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( !fromLen )
  {
    return 0;
  }

  v7 = toLen;
  if ( !toLen )
  {
    return 0;
  }

  if ( fromLen <= toLen )
  {
    v7 = fromLen;
  }

  if ( !width )
  {
    return v7;
  }

  if ( v7 * width == 1 )
  {
    *(_BYTE *)toPtr = *(_BYTE *)fromPtr;
  }
  else
  {
    n_0 = v7;
    runtime_memmove();
    return n_0;
  }

  return v7;
}
