int __fastcall verifyconnect(int a1, int *a2)
{
  int v3; // r3
  bool v4; // zf
  int result; // r0
  int optval; // [sp+8h] [bp-8h] BYREF
  socklen_t optlen; // [sp+Ch] [bp-4h] BYREF

  optlen = 4;
  optval = 0;
  if ( getsockopt(a1, 1, 4, &optval, &optlen) )
  {
    v3 = *_errno_location();
  }
  else
  {
    v3 = optval;
  }

  v4 = v3 == 0;
  if ( v3 )
  {
    v4 = v3 == 106;
  }

  result = v4;
  if ( a2 )
  {
    *a2 = v3;
  }

  return result;
}
