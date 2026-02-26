// vendor/golang.org/x/text/unicode/norm.lookupInfoNFKC
vendor_golang_org_x_text_unicode_norm_Properties __gostk vendor_golang_org_x_text_unicode_norm_lookupInfoNFKC(
        vendor_golang_org_x_text_unicode_norm_input b,
        int i)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_text_unicode_norm_Properties *p_result; // r1
  _WORD *v5; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v6; // r1
  __int16 v7; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v8; // r2
  __int16 *v9; // r1
  __int16 v10; // t1
  vendor_golang_org_x_text_unicode_norm_Properties v11; // [sp+Ch] [bp-10h] BYREF
  _BYTE v12[6]; // [sp+14h] [bp-8h] BYREF
  __int16 v13; // [sp+1Ah] [bp-2h] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties result; // [sp+38h] [bp+1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  p_result = &result;
  do
  {
    *(_WORD *)&p_result->pos = 0;
    p_result = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_result + 2);
  }
  while ( (int)p_result <= (int)&result.index );

  v11 = (vendor_golang_org_x_text_unicode_norm_Properties)vendor_golang_org_x_text_unicode_norm__ptr_input_charinfoNFKC(
                                                            &b,
                                                            i);
  v11 = vendor_golang_org_x_text_unicode_norm_compInfo(*(uint16 *)&v11.pos, *(int *)&v11.nLead);
  v5 = v12;
  v6 = &v11;
  do
  {
    v7 = *(_WORD *)&v6->pos;
    v6 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v6 + 2);
    *v5++ = v7;
  }
  while ( (int)v6 <= (int)&v11.index );

  v8 = &result;
  v9 = (__int16 *)v12;
  do
  {
    v10 = *v9++;
    *(_WORD *)&v8->pos = v10;
    v8 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v8 + 2);
  }
  while ( (int)v9 <= (int)&v13 );

  return result;
}
