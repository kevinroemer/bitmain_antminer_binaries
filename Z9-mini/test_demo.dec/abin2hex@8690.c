void *__fastcall abin2hex(unsigned __int8 *a1, int a2)
{
  void *v4; // r0
  void *v5; // r5

  v4 = malloc(2 * a2 + 1);
  v5 = v4;
  if ( v4 )
  {
    bin2hex((int)v4, a1, a2);
  }

  return v5;
}
