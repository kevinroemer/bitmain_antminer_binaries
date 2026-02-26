// runtime.(*pollDesc).setEventErr
void __gostk runtime__ptr_pollDesc_setEventErr(runtime_pollDesc_0 *pd, bool b, uintptr seq)
{
  int v3; // r10
  int v4; // r1
  char link; // t1
  unsigned int v6; // r0
  unsigned int v7; // [sp+8h] [bp-14h]
  unsigned int v8; // [sp+8h] [bp-14h]
  char v9; // [sp+10h] [bp-Ch]
  uintptr mSeq; // [sp+14h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  link = (char)pd->link;
  mSeq = seq & 0xFFFFF;
  internal_runtime_atomic_Load();
  v6 = v7;
  if ( !seq || (HIWORD(v7) & 0xFFFFF) == mSeq )
  {
    while ( ((v6 & 2) != 0) != b )
    {
      v8 = v6;
      internal_runtime_atomic_Cas();
      if ( v9 )
      {
        break;
      }

      internal_runtime_atomic_Load();
      v6 = v8;
      if ( seq )
      {
        if ( (HIWORD(v8) & 0xFFFFF) != mSeq )
        {
          break;
        }
      }
    }
  }
}
