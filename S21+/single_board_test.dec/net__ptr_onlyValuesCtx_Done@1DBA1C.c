// net.(*onlyValuesCtx).Done
retval_1DBA1C __gostk net__ptr_onlyValuesCtx_Done()
{
  int v0; // r10
  int v1; // r1
  retval_1DBA1C **v2; // r1
  void (*Inter)(void); // r1
  _DWORD v4[2]; // [sp+4h] [bp-8h] BYREF
  retval_1DBA1C result; // [sp+10h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_1DBA1C ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_1DBA1C *)v4;
    }
  }

  Inter = (void (*)(void))result._p0->Context.tab[1].Inter;
  v4[0] = result._p0->Context.data;
  Inter();
  result._r0 = (_chan_left_chan_struct__0)v4[1];
  return result;
}
