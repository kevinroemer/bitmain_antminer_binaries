void __fastcall ASN1_primitive_free(void **a1, int a2)
{
  int v2; // r3
  void (__fastcall *v3)(void **); // r3

  if ( a2 && (v2 = *(_DWORD *)(a2 + 16)) != 0 && (v3 = *(void (__fastcall **)(void **))(v2 + 12)) != nullptr )
  {
    v3(a1);
  }
  else
  {
    ASN1_primitive_free_part_0(a1, a2);
  }
}
