/*
 * _guTexGetCurrentMipMap@4 at 180002e88
 * undefined4 __fastcall _guTexGetCurrentMipMap@4(int param_1)
 * Address ranges: 180002e88-180002ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 _guTexGetCurrentMipMap_4(int param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  longlong lVar3;
  
                    /* 0x2e88  133  _guTexGetCurrentMipMap@4
                       0x2e88  290  guTexGetCurrentMipMap */
  lVar3 = (longlong)param_1;
  puVar2 = FUN_180014a10();
  uVar1 = 0xffffffff;
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    if ((*(longlong *)(puVar2 + 0xa0) != 0) &&
       (uVar1 = 0xffffffff, (int)lVar3 < *(int *)(*(longlong *)(puVar2 + 0x30) + 0x833))) {
      uVar1 = *(undefined4 *)(puVar2 + lVar3 * 4 + 0xb8);
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return uVar1;
}

