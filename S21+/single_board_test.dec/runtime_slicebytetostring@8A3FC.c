// runtime.slicebytetostring
string __gostk runtime_slicebytetostring(runtime_tmpBuf *buf, uint8 *ptr, int n)
{
  int v3; // r10
  int v4; // r1
  uint8 *v5; // r1
  uint8 *p_0; // [sp+14h] [bp-4h]
  string result; // [sp+28h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( n )
  {
    if ( n == 1 )
    {
      if ( !&runtime_staticuint64s[*ptr] )
      {
        runtime_panicunsafestringlen();
      }

      result.str = (uint8 *)&runtime_staticuint64s[*ptr];
      result.len = 1;
    }
    else
    {
      v5 = (uint8 *)buf;
      if ( !buf || n > 32 )
      {
        v5 = (uint8 *)runtime_mallocgc(n, nullptr, 0);
      }

      p_0 = v5;
      runtime_memmove();
      if ( n < 0 )
      {
        runtime_panicunsafestringlen();
      }

      if ( n > (unsigned int)-(int)p_0 )
      {
        if ( p_0 )
        {
          runtime_panicunsafestringlen();
        }

        runtime_panicunsafestringnilptr();
      }

      result.str = p_0;
      result.len = n;
    }
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
