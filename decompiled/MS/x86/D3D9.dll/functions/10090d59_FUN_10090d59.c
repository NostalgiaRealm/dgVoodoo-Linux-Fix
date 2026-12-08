/*
 * FUN_10090d59 at 10090d59
 * int __stdcall FUN_10090d59(int param_1)
 * Address ranges: 10090d59-10090dc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10090d59(int param_1)

{
  undefined4 uVar1;
  BOOL BVar2;
  undefined4 *puVar3;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_10091361((void *)(param_1 + 4),&local_8);
  if ((char)uVar1 != '\0') {
    BVar2 = TryEnterCriticalSection(DAT_100dfaa4);
    if (BVar2 == 0) {
      FUN_10003ef4((PRTL_CRITICAL_SECTION_DEBUG)0x0);
    }
    puVar3 = (undefined4 *)(param_1 + -0x70);
    FUN_100907f2((int)puVar3);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_100904ae(puVar3);
      FUN_100d019c(puVar3);
    }
    LeaveCriticalSection(DAT_100dfaa4);
  }
  return local_8;
}

