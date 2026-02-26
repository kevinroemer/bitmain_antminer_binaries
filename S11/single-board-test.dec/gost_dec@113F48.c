unsigned int __fastcall gost_dec(unsigned int result, unsigned __int8 *a2, _BYTE *a3, int a4)
{
  _DWORD *v5; // r7
  int v8; // r6

  v5 = (_DWORD *)result;
  if ( a4 > 0 )
  {
    v8 = 0;
    do
    {
      ++v8;
      result = gostdecrypt(v5, a2, a3);
      a2 += 8;
      a3 += 8;
    }
    while ( v8 != a4 );
  }

  return result;
}
