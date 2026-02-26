int __fastcall do_print_ex_constprop_3(FILE *a1, __int16 a2, int a3)
{
  int v3; // r9
  char v7; // r8
  int v8; // r7
  int v9; // r0
  int v10; // r4
  int v11; // r7
  int v12; // r0
  const char *v13; // r10
  size_t v14; // r9
  _BYTE v16[8]; // [sp+8h] [bp-8h] BYREF

  v3 = a2 & 0x40;
  v7 = a2 & 0xF;
  v8 = *(_DWORD *)(a3 + 4);
  v16[0] = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v13 = (const char *)ASN1_tag2str(v8);
    v14 = sub_4B2A4(v13);
    if ( a1 && (v14 != sub_4B3FC(v13, 1u, v14, a1) || sub_4B3FC(&word_224EF0, 1u, 1u, a1) != 1) )
    {
      return -1;
    }

    v3 = v14 + 1;
  }

  if ( (a2 & 0x80) != 0 )
  {
    goto LABEL_x988;
  }

  if ( (a2 & 0x20) != 0 )
  {
    goto LABEL_x9A2;
  }

  if ( (unsigned int)(v8 - 1) > 29 || (v11 = *((char *)&char_type + v8 + 148), v11 == -1) )
  {
    if ( (a2 & 0x100) != 0 )
    {
LABEL_x988:
      v9 = do_dump(a2, (int (__fastcall *)(int, const char *, int))send_fp_chars, (int)a1, (int *)a3);
      if ( v9 >= 0 )
      {
        return v9 + v3;
      }

      return -1;
    }

LABEL_x9A2:
    if ( (a2 & 0x10) == 0 )
    {
      goto LABEL_x9A6;
    }

    LOBYTE(v11) = 1;

LABEL_xA4C:
    LOBYTE(v11) = v11 | 8;
    goto LABEL_x9A8;
  }

  if ( (a2 & 0x10) == 0 )
  {
    goto LABEL_x9A8;
  }

  if ( v11 )
  {
    goto LABEL_xA4C;
  }

LABEL_x9A6:
  LOBYTE(v11) = 1;

LABEL_x9A8:
  v12 = do_buf_constprop_4(*(unsigned __int8 **)(a3 + 8), *(_DWORD *)a3, v11, v7, v16, nullptr);
  if ( v12 < 0 )
  {
    return -1;
  }

  v10 = v3 + v12;
  if ( v16[0] )
  {
    v10 += 2;
    if ( !a1 )
    {
      return v10;
    }

    if ( sub_4B3FC("\"", 1u, 1u, a1) != 1 )
    {
      return -1;
    }
  }

  else if ( !a1 )
  {
    return v10;
  }

  if ( do_buf_constprop_4(*(unsigned __int8 **)(a3 + 8), *(_DWORD *)a3, v11, v7, nullptr, a1) < 0 )
  {
    return -1;
  }

  if ( v16[0] )
  {
    if ( sub_4B3FC("\"", 1u, 1u, a1) != 1 )
    {
      return -1;
    }
  }

  return v10;
}
