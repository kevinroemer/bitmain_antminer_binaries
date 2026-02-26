int __fastcall dtls1_preprocess_fragment(_DWORD *a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v5; // r5
  unsigned int v6; // r3
  int v7; // r3
  int v8; // r3
  int v10; // r2
  int v11; // r3
  __int16 v12; // r1
  int v13; // r7

  v5 = *((_DWORD *)a2 + 1);
  v6 = *((_DWORD *)a2 + 4) + *((_DWORD *)a2 + 3);
  if ( v5 < v6 )
  {
    v7 = 543;

LABEL_x46C:
    ERR_put_error(20, 288, 152, "d1_both.c", v7);
    return 47;
  }

  if ( v6 > a3 )
  {
    v7 = 548;
    goto LABEL_x46C;
  }

  v8 = a1[23];
  if ( *(_DWORD *)(v8 + 664) )
  {
    if ( *(_DWORD *)(v8 + 656) == v5 )
    {
      return 0;
    }

    v7 = 573;
    goto LABEL_x46C;
  }

  if ( BUF_MEM_grow_clean(a1[15], v5 + 12) )
  {
    v10 = a1[22];
    v11 = a1[23];
    v12 = *((_WORD *)a2 + 4);
    *(_DWORD *)(v10 + 828) = v5;
    v13 = *a2;
    *(_DWORD *)(v11 + 656) = v5;
    *(_DWORD *)(v10 + 832) = v13;
    *(_BYTE *)(v11 + 652) = *a2;
    *(_WORD *)(a1[23] + 660) = v12;
    return 0;
  }
  else
  {
    ERR_put_error(20, 288, 7, "d1_both.c", 559);
    return 80;
  }
}
