int __fastcall PKCS12_gen_mac(int a1, void *a2, int a3, int a4, int a5)
{
  if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 16)) == (char *)21 )
  {
    return PKCS12_gen_mac_part_0(a1, a2, a3, a4, a5);
  }

  ERR_put_error(35, 107, 121, (int)"p12_mutl.c", 79);
  return 0;
}
