int __fastcall CMS_RecipientInfo_encrypt(int a1, int *a2)
{
  int result; // r0

  switch ( *a2 )
  {
    case 0:
      result = cms_RecipientInfo_ktri_encrypt(a1, a2);
      break;

    case 1:
      result = cms_RecipientInfo_kari_encrypt();
      break;

    case 2:
      result = cms_RecipientInfo_kekri_encrypt(a1, (int)a2);
      break;

    case 3:
      result = cms_RecipientInfo_pwri_crypt(a1);
      break;

    default:
      ERR_put_error(46, 169, 154, (int)"cms_env.c", 843);
      result = 0;
      break;
  }

  return result;
}
