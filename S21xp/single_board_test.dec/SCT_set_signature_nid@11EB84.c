int __fastcall SCT_set_signature_nid(int a1, int a2)
{
  if ( a2 == 668 )
  {
    *(_BYTE *)(a1 + 40) = 4;
    *(_BYTE *)(a1 + 41) = 1;
    *(_DWORD *)(a1 + 60) = 0;
    return 1;
  }

  else if ( a2 == 794 )
  {
    *(_BYTE *)(a1 + 40) = 4;
    *(_BYTE *)(a1 + 41) = 3;
    *(_DWORD *)(a1 + 60) = 0;
    return 1;
  }
  else
  {
    ERR_put_error(50, 103, 101, "crypto/ct/ct_sct.c", 138);
    return 0;
  }
}
