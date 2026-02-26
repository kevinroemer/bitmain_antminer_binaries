int __fastcall tls12_get_psigalgs(int a1, _DWORD *a2)
{
  _DWORD *v2; // r2
  int v3; // r3
  int v4; // r3
  int v6; // r3

  v2 = *(_DWORD **)(a1 + 152);
  v3 = v2[14] & 0x30000;
  switch ( v3 )
  {
    case 131072:
      *a2 = &unk_24D32A;
      return 2;

    case 196608:
      *a2 = &suiteb_sigalgs;
      return 4;

    case 65536:
      *a2 = &suiteb_sigalgs;
      return 2;

    default:
      if ( *(_DWORD *)(a1 + 36) && (v4 = v2[77]) != 0 )
      {
        *a2 = v4;
        return *(_DWORD *)(*(_DWORD *)(a1 + 152) + 312);
      }
      else
      {
        v6 = v2[75];
        if ( v6 )
        {
          *a2 = v6;
          return *(_DWORD *)(*(_DWORD *)(a1 + 152) + 304);
        }
        else
        {
          *a2 = &tls12_sigalgs;
          return 30;
        }
      }
  }
}
