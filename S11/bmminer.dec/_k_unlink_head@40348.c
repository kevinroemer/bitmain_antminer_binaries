int __fastcall k_unlink_head(int a1, const char *a2, const char *a3, int a4)
{
  int v5; // r4
  int v6; // r3
  int v7; // r3

  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 )
  {
    goto LABEL_x350;
  }

  if ( !*(_BYTE *)(a1 + 4) )
  {
    k_alloc_items((const char **)a1, a2, a3, a4);
    if ( *(_DWORD *)(a1 + 12) )
    {
      v5 = *(_DWORD *)(a1 + 12);

LABEL_x350:
      v6 = *(_DWORD *)(v5 + 8);
      *(_DWORD *)(a1 + 12) = v6;
      if ( v6 )
      {
        *(_DWORD *)(v6 + 4) = 0;
      }

      else if ( *(_BYTE *)(a1 + 44) )
      {
        *(_DWORD *)(a1 + 16) = 0;
      }

      v7 = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(v5 + 8) = 0;
      *(_DWORD *)(v5 + 4) = 0;
      *(_DWORD *)(a1 + 28) = v7 - 1;
    }
  }

  return v5;
}
