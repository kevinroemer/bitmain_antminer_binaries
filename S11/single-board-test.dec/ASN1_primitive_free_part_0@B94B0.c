void __fastcall ASN1_primitive_free_part_0(void **a1, int a2)
{
  void **v2; // r4
  int v3; // r3
  _DWORD *v4; // r0

  v2 = a1;
  if ( !a2 )
  {
    v2 = (void **)((char *)*a1 + 4);
    v3 = *(_DWORD *)*a1;
    if ( !*v2 )
    {
      return;
    }

    goto LABEL_x4C8;
  }

  if ( *(_BYTE *)a2 == 5 )
  {
    v4 = *a1;
    if ( v4 )
    {
LABEL_x4E4:
      ASN1_STRING_free(v4);
      *v2 = nullptr;

LABEL_x4EC:
      *v2 = nullptr;
    }
  }
  else
  {
    v3 = *(_DWORD *)(a2 + 4);
    if ( v3 == 1 )
    {
LABEL_x4F2:
      *v2 = *(void **)(a2 + 20);
      return;
    }

    if ( *a1 )
    {
LABEL_x4C8:
      switch ( v3 )
      {
        case -4:
          ASN1_primitive_free_part_0(v2, 0);
          CRYPTO_free(*v2);
          goto LABEL_x4EC;

        case 1:
          if ( a2 )
          {
            goto LABEL_x4F2;
          }

          *v2 = (void *)-1;
          break;

        case 5:
          goto LABEL_x4EC;

        case 6:
          ASN1_OBJECT_free((void **)*v2);
          goto LABEL_x4EC;

        default:
          v4 = *v2;
          goto LABEL_x4E4;
      }
    }
  }
}
