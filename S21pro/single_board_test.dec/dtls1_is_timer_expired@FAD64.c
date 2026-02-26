int *__fastcall dtls1_is_timer_expired(int a1)
{
  int *result; // r0
  int v2[3]; // [sp+0h] [bp-Ch] BYREF

  result = dtls1_get_timeout(a1, v2);
  if ( result )
  {
    return (int *)(v2[0] <= 0 && v2[1] <= 0);
  }

  return result;
}
