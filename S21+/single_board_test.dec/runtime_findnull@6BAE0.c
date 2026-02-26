// runtime.findnull
int __gostk runtime_findnull(uint8 *s)
{
  uint8 *v1; // r1
  int v2; // r0
  int v3; // r2
  int v4; // [sp+10h] [bp-18h]
  int safeLen; // [sp+14h] [bp-14h]
  int offset; // [sp+18h] [bp-10h]
  uint8 *ptr_0; // [sp+1Ch] [bp-Ch]

  if ( !s )
  {
    return 0;
  }

  v1 = s;
  v2 = 4096 - ((unsigned __int16)s & 0xFFF);
  v3 = 0;
  while ( 1 )
  {
    offset = v3;
    safeLen = v2;
    ptr_0 = v1;
    internal_bytealg_IndexByteString();
    if ( v4 != -1 )
    {
      break;
    }

    v1 = &ptr_0[safeLen];
    v3 = offset + safeLen;
    v2 = 4096;
  }

  return v4 + offset;
}
