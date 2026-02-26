// runtime.save
void __gostk runtime_save(uintptr pc, uintptr sp, uintptr bp)
{
  _DWORD *v3; // r10
  _DWORD *v4; // r0
  string s; // [sp+4h] [bp-8h]

  v4 = (_DWORD *)v3[6];
  if ( v3 == (_DWORD *)*v4 || v3 == (_DWORD *)v4[12] )
  {
    s.str = (uint8 *)"save on system g not allowed";
    s.len = 28;
    runtime_throw(s);
    while ( 1 )
    {
      ;
    }
  }

  v3[8] = pc;
  v3[7] = sp;
  v3[12] = 0;
  v3[11] = 0;
  v3[13] = bp;
  if ( v3[10] )
  {
    runtime_badctxt();
  }
}
