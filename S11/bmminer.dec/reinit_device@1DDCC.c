int __fastcall reinit_device(int a1)
{
  if ( *(_DWORD *)(a1 + 32) != 1 )
  {
    return reinit_device_part_38(a1);
  }

  return a1;
}
