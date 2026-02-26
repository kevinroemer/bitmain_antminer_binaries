// runtime.(*profBuf).takeOverflow
retval_5E3B8 __gostk runtime__ptr_profBuf_takeOverflow(runtime_profBuf *b)
{
  int v1; // r10
  int v2; // r1
  int r_low; // r11
  __int64 v4; // r0
  __int64 i; // r2
  int v6; // r0
  uint32 v7; // r1
  __int64 v8; // [sp+8h] [bp-34h]
  __int64 v9; // [sp+8h] [bp-34h]
  char v10; // [sp+18h] [bp-24h]
  int overflow; // [sp+24h] [bp-18h]
  __int64 v12; // [sp+2Ch] [bp-10h]
  retval_5E3B8 result; // [sp+44h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  r_low = SLOBYTE(b->r);
  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  v4 = v8;
  for ( i = v8; (_DWORD)i; i = v9 )
  {
    v12 = v4;
    overflow = i;
    v9 = i;
    internal_runtime_atomic_Cas64();
    if ( v10 )
    {
      LODWORD(i) = overflow;
      v6 = HIDWORD(v12);
      v7 = v12;
      goto LABEL_x4B8;
    }

    internal_runtime_atomic_Load64();
    internal_runtime_atomic_Load64();
    v4 = v9;
  }

  v6 = 0;
  v7 = 0;

LABEL_x4B8:
  result.count = i;
  *(&result.count + 1) = v7;
  LODWORD(result.time) = v6;
  return result;
}
