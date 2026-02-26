int __fastcall ssl_add_clienthello_renegotiate_ext(int a1, _BYTE *a2, _DWORD *a3, int a4)
{
  int v6; // r5

  if ( !a2 )
  {
    goto LABEL_xD0;
  }

  v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 980);
  if ( v6 < a4 )
  {
    *a2 = v6;
    sub_4B2D8(a2 + 1, (const void *)(*(_DWORD *)(a1 + 88) + 916), *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 980));

LABEL_xD0:
    *a3 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 88) + 980) + 1;
    return 1;
  }

  ERR_put_error(20, 298, 335, "t1_reneg.c", 122);
  return 0;
}
