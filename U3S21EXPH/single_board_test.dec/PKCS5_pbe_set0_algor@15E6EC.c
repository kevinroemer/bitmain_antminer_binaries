int __fastcall PKCS5_pbe_set0_algor(int a1, unsigned int a2, int a3, const void *a4, size_t a5)
{
  size_t v9; // r5
  int v10; // r0
  signed int **v11; // r4
  int v12; // r1
  int v13; // r0
  int v14; // r3
  int v15; // r0
  int result; // r0
  void *v17; // r0
  char **v18; // r0
  void *ptr; // [sp+Ch] [bp-4h] BYREF

  ptr = nullptr;
  v9 = a5;
  v10 = ASN1_item_new((int)PBEPARAM_it);
  v11 = (signed int **)v10;
  if ( v10 )
  {
    if ( a3 <= 0 )
    {
      v12 = 2048;
    }
    else
    {
      v12 = a3;
    }

    v13 = ASN1_INTEGER_set(*(int **)(v10 + 4), v12);
    v14 = 92;
    if ( !v13 )
    {
      goto LABEL_x734;
    }

    if ( !a5 )
    {
      v9 = 8;
    }

    v15 = ASN1_STRING_set(*v11, nullptr, v9);
    v14 = 98;
    if ( !v15 )
    {
      goto LABEL_x734;
    }

    v17 = (void *)ASN1_STRING_data((int)*v11);
    if ( a4 )
    {
      sub_4B2D8(v17, a4, v9);
    }

    else if ( RAND_pseudo_bytes((int)v17) < 0 )
    {
      goto LABEL_x742;
    }

    if ( !ASN1_item_pack(v11, PBEPARAM_it, &ptr) )
    {
      v14 = 108;

LABEL_x734:
      ERR_put_error(13, 215, 65, (int)"p5_pbe.c", v14);

LABEL_x742:
      ASN1_item_free(v11, (int)PBEPARAM_it);
      goto LABEL_x74A;
    }

    ASN1_item_free(v11, (int)PBEPARAM_it);
    v18 = OBJ_nid2obj(a2);
    if ( X509_ALGOR_set0(a1, (int)v18, 16, (int)ptr) )
    {
      return 1;
    }
  }
  else
  {
    ERR_put_error(13, 215, 65, (int)"p5_pbe.c", 86);
  }

LABEL_x74A:
  result = (int)ptr;
  if ( ptr )
  {
    ASN1_STRING_free(ptr);
    return 0;
  }

  return result;
}
