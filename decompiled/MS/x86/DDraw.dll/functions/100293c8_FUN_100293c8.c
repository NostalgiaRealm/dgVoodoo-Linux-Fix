/*
 * FUN_100293c8 at 100293c8
 * undefined4 __stdcall FUN_100293c8(int param_1, int param_2, uint param_3, uint param_4, int param_5)
 * Address ranges: 100293c8-10029450
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100293c8(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  BOOL BVar1;
  uint uVar2;
  undefined4 uVar3;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar3 = 0x80070057;
  if (((param_2 == 0) && (param_3 < 0x100)) && (param_3 + param_4 < 0x101)) {
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        uVar3 = *(undefined4 *)(param_1 + param_3 * 4 + 0x14 + uVar2 * 4);
        *(char *)(param_5 + uVar2 * 4) = (char)((uint)uVar3 >> 0x10);
        *(char *)(param_5 + 2 + uVar2 * 4) = (char)uVar3;
        *(char *)(param_5 + 1 + uVar2 * 4) = (char)((uint)uVar3 >> 8);
        *(char *)(param_5 + 3 + uVar2 * 4) = (char)((uint)uVar3 >> 0x18);
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_4);
    }
    uVar3 = 0;
  }
  LeaveCriticalSection(DAT_1006c254);
  return uVar3;
}

