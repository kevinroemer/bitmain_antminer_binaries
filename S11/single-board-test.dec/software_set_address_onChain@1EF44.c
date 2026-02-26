int __fastcall software_set_address_onChain(unsigned __int8 a1)
{
  int result; // r0
  int v3; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v3 = 0;
  chain_inactive(a1);
  result = usleep(5000u);
  for ( i = 0; i <= 127; ++i )
  {
    set_address(a1, 0, v3);
    v3 += 2;
    result = usleep(5000u);
  }

  return result;
}
