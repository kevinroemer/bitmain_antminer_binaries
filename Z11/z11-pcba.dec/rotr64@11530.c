unsigned __int64 __fastcall rotr64(unsigned __int64 a1, char a2)
{
  return (a1 << (-a2 & 0x3F)) | (a1 >> a2);
}
