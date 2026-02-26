void **__fastcall OCSP_request_add0_id(int a1, void *a2)
{
  void **v4; // r0
  void **v5; // r4
  void *v6; // r0
  void **v8; // r0

  v4 = (void **)OCSP_ONEREQ_new();
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_x42;
  }

  v6 = *v4;
  if ( v6 )
  {
    OCSP_CERTID_free(v6);
  }

  *v5 = a2;
  if ( a1 )
  {
    if ( !sk_push(*(int **)(*(_DWORD *)a1 + 8), (int)v5) )
    {
LABEL_x42:
      v8 = v5;
      v5 = nullptr;
      OCSP_ONEREQ_free(v8);
    }
  }

  return v5;
}
