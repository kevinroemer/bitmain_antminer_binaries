LZ4F_CDict *__cdecl LZ4F_createCDict(const void *dictBuffer, size_t dictSize)
{
  LZ4F_CustomMem v5; // 0:r0.16

  *(_QWORD *)&v5.customAlloc = 0;
  *(_QWORD *)&v5.customFree = 0;
  return LZ4F_createCDict_advanced(v5, dictBuffer, dictSize);
}
